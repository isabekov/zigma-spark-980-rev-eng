
void FUN_001e87f8(void)

{
  float local_20 [6];
  
  if (DAT_004d5310 == '\x01') {
    DAT_004d5310 = '\0';
    DAT_004d5311 = 0;
    DAT_004d5312 = 0;
    DAT_004d5313 = 0;
    DAT_004d5314 = 0;
    DAT_004d5317 = 0;
    if ((*(char *)&DAT_004d5315) != '\0') {
      (*(char *)&DAT_004d5315) = '\0';
      local_20[0] = 0.0;
      local_20[1] = 0.0;
      local_20[2] = 0.0;
      local_20[3] = 0.0;
      local_20[4] = 0.0;
      local_20[5] = 0.0;
      FUN_001eaba8((undefined4)(4),(float *)(local_20));
    }
  }
  return;
}

