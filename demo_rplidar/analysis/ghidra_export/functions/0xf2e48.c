
void FUN_000f2e48(int param_1)

{
  char *__format;
  undefined4 uVar1;
  
  if ((param_1 + 1U & 0xfffffffd) == 0) {
    uVar1 = 2;
    __format = (char *)("Serialization version number (%d) matched, starting the service.");
    *(undefined4 *)(DAT_004a5d3c + 0xf4) = 2;
  }
  else {
    uVar1 = 1;
    __format = (char *)("Serialization version mismatch (%d versus %d), the service is not started.");
  }
  printf(__format,param_1,uVar1);
  return;
}

