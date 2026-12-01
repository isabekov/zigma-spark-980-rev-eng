/* Base64 codec with the API embedded in the original binary
 * (same interface as the public-domain "arduino-base64" library). */
#ifndef BASE64_H
#define BASE64_H

extern const char b64_alphabet[];

int base64_encode(char *output, char *input, int inputLen);
int base64_decode(char *output, char *input, int inputLen);
int base64_enc_len(int plainLen);
int base64_dec_len(char *input, int inputLen);
void a3_to_a4(unsigned char *a4, unsigned char *a3);
void a4_to_a3(unsigned char *a3, unsigned char *a4);
unsigned char b64_lookup(char c);

#endif
