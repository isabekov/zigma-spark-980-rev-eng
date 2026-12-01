/* MD5 (RFC 1321 reference API) as embedded in the original binary.
 * Context layout matches the binary: 88 bytes. */
#ifndef MD5_H
#define MD5_H

typedef struct MD5_CTX {
    unsigned int state[4];
    unsigned int count[2];
    unsigned char buffer[64];
} MD5_CTX;

void MD5Init(MD5_CTX *context);
void MD5Update(MD5_CTX *context, unsigned char *input, unsigned int inputLen);
void MD5Final(unsigned char digest[16], MD5_CTX *context);
/* Helpers added by the vendor */
void MDString(char *string, unsigned char digest[16]);
int MD5File(char *filename, unsigned char digest[16]);
void MD5UpdaterString(MD5_CTX *context, char *string);
int MD5FileUpdateFile(MD5_CTX *context, char *filename);

#endif
