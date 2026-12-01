
void MD5Init(MD5_CTX *context)

{
  context->count[1] = 0;
  context->count[0] = 0;
  context->state[0] = 0x67452301;
  context->state[1] = 0xefcdab89;
  context->state[2] = 0x98badcfe;
  context->state[3] = 0x10325476;
  return;
}

