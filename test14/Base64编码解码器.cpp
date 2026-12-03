
#define DEBUG2

#ifdef DEBUG
#define LOG(fmt, ...) printf("[DEBUG] %s:%d - " fmt, __FILE__, __LINE__, ##__VA_ARGS__)
#define STOP system("pause")
#else
#define LOG(fmt, ...) ((void)0)
#define STOP ((void)0)
#endif

#include <stdio.h>
#include<cstring>

enum { SIZE = 4 };

char b64[65] = {
	'A', 'B', 'C', 'D', 'E', 'F', 'G', 'H', 'I', 'J', 'K', 'L', 'M', 'N', 'O', 'P', 'Q', 'R', 'S', 'T', 'U', 'V', 'W', 'X', 'Y', 'Z',
	'a', 'b', 'c', 'd', 'e', 'f', 'g', 'h', 'i', 'j', 'k', 'l', 'm', 'n', 'o', 'p', 'q', 'r', 's', 't', 'u', 'v', 'w', 'x', 'y', 'z',
	'0', '1', '2', '3', '4', '5', '6', '7', '8', '9',
	'+', '/', '='
};
bool f = false;
void enbase64(unsigned char in[], char out[]) {
	unsigned char f1, f2, f3, f4;
	auto z1 = in[0];
	auto z2 = in[1];
	auto z3 = in[2];
	unsigned char zj1 = z1;
	f1 = zj1 >> 2;//00001100
	unsigned char zj2 = z2;
	zj2 >>= 4;
	unsigned char z2j1 = z1;
	z2j1 <<= 6;
	z2j1 >>= 6;
	z2j1 <<= 4;
	f2 = zj2 | z2j1;
	unsigned char zj3 = z3;
	unsigned char z2j2 = z2;
	z2j2 <<= 4;
	z2j2 >>= 2;
	zj3 >>= 6;
	f3 = z2j2 | zj3;
	// 00110011 << 11001100 >> 00110011
	unsigned char z2j3 = z3;
	z2j3 <<= 2;
	z2j3 >>= 2;
	f4 = z2j3;
	//sprintf(out, "%c%c%c%c", (char*)b64[f1], (char*)b64[f2], (char*)b64[f3], (char*)b64[f4]);
	sprintf(out, "%c%c%c%c", b64[f1], b64[f2], b64[f3], b64[f4]);
	LOG("%d %d %d %d\n", f1, f2, f3, f4);
	LOG("%c %c %c %c\n", b64[f1], b64[f2], b64[f3], b64[f4]);
}
int xb(char zf1) {
	int zj1;
	if (zf1 >= 'A' && zf1 <= 'Z') {
		zj1 = zf1 - 65;
	} else if (zf1 >= 'a' && zf1 <= 'z') {
		zj1 = zf1 - 71;
	} else if (zf1 == '+') {
		zj1 = 62;
	} else if (zf1 == '/') {
		zj1 = 63;
	}else if(zf1 >= '0' && zf1 <= '9'){
		zj1 = zf1 + 4;
	}
	return zj1;
}
void debase64(unsigned char in[],unsigned char out[]) {
	unsigned char zf1 = in[0], zf2 = in[1], zf3 = in[2], zf4 = in[3];
	unsigned char zj1, zj2, zj3, zj4;
	LOG("%d %d %d %d\n",zf1,zf2,zf3,zf4);
	zj1 = xb(zf1);
	zj2 = xb(zf2);
	zj3 = xb(zf3);
	zj4 = xb(zf4);
	LOG("%d %d %d %d\n",zj1,zj2,zj3,zj4);
	unsigned char z1, z2, z3;
	unsigned char z1j1 = zj1;
	zj1 <<= 2;
	unsigned char z1j2 = zj2;
	z1j2 >>= 4;
	z1 = zj1 | z1j2;
	unsigned char z2j2 = zj2;
	z2j2 <<= 4;
	unsigned char z1j3 = zj3;
	z1j3 >>= 2;
	z2 = z2j2 | z1j3;

	unsigned char z2j3 = zj3;
	z2j3 <<= 6;
	z3 = z2j3 | zj4;
	out[0] = z1;
	out[1] = z2;
	out[2] = z3;
	LOG("%d %d %d\n", z1, z2, z3);
}
int main(int argc, char** argv) {
	for(int i = 0;i < 64;i++){
		LOG("%c %d\n",b64[i],xb(b64[i]));
	}

	LOG("start: argc=%d\n", argc);
	for (int i = 0; i < argc; i++) {
		LOG("argv[%d]=%s\n", i, argv[i]);
	}
	if (!strcmp(argv[1], "encode")) {
		LOG("encode\n");
		FILE* fq = fopen("base64.txt", "wb");
		LOG("fq=%p\n", fq);
		FILE* fp = fopen(argv[2], "rb");
		fseek(fp, 0, SEEK_END);
		long file_size = ftell(fp);
		fseek(fp, 0, SEEK_SET);
		LOG("文件大小: %ld 字节\n", file_size);
		int read_size_per_time = SIZE - 1;
		//////////////////
		int expect_count = (file_size + read_size_per_time - 1) / read_size_per_time;
		int expect_add_count = file_size % read_size_per_time == 0 ? 0 : read_size_per_time - file_size % read_size_per_time;
		LOG("expect_add_count=%d expect_count=%d\n", expect_add_count, expect_count);
		///////////////////
		int count = 0;
		while (count < expect_count) {
			unsigned char b[read_size_per_time] = {0};
			char out[SIZE] = {'\0'};
			const size_t ret_code = fread(b, sizeof b[0], read_size_per_time, fp); // 读 double 的数组
			enbase64(b, out);
			auto ret = fwrite(out, 1, SIZE, fq);
			count++;
			LOG("fwrite return %d (%d/%d)\n", ret, count, expect_count);
			if (count == expect_count) {
				LOG("expect_add_count=%d\n", expect_add_count);
				for (int i = 0; i < expect_add_count; i++) {
					LOG("expect_add_count[%d] filled in\n", i);
					fputc(b64[64], fq);
				}
			}
		}
		fclose(fp);
		fclose(fq);
		LOG("%s", "已关闭文件");
	}
	if (!strcmp(argv[1], "decode")) {
		LOG("dncode\n");
		FILE* fq = fopen("aaa.txt", "wb");
		LOG("fq=%p\n", fq);
		FILE* fp = fopen(argv[2], "rb");
		fseek(fp, 0, SEEK_END);
		long file_size = ftell(fp);
		fseek(fp, 0, SEEK_SET);
		LOG("文件大小: %ld 字节\n", file_size);
		int read_size_per_time = SIZE;
		//////////////////
		int expect_count = file_size / read_size_per_time;
		int expect_add_count = file_size % read_size_per_time;
		LOG("expect_add_count=%d expect_count=%d\n", expect_add_count, expect_count);
		///////////////////
		int count = 0;
		while (count < expect_count) {
			count++;
			unsigned char b[read_size_per_time] = {0};
			unsigned char out[SIZE - 1] = {'\0'};
			const size_t ret_code = fread(b, sizeof b[0], read_size_per_time, fp); // 读 double 的数组
			LOG("read result size=%d %c %c %c %c\n", ret_code, b[0], b[1], b[2], b[3]);
			debase64(b, out);
			LOG("out02: %d %d %d\n", out[0], out[1], out[2]);
			if (count == expect_count) {
				LOG("expect_add_count=%d\n", expect_add_count);
				fwrite(out, 1, 3 - expect_add_count, fq);
				break;
			}
			
			auto ret = fwrite(out, 1, SIZE - 1, fq);
			LOG("fwrite return %d (%d/%d)\n", ret, count, expect_count);
		}

		fclose(fp);
		fclose(fq);
		LOG("%s", "已关闭文件");
	}
}
