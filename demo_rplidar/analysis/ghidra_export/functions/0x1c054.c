
uint * FUN_0001c054(uint *param_1,char *param_2)

{
  size_t sVar1;
  char *pcVar2;
  
  *param_1 = (uint)(param_1 + 2);
  if (param_2 == (char *)0x0) {
    pcVar2 = (char *)((char *)0xffffffff);
  }
  else {
    sVar1 = strlen(param_2);
    pcVar2 = (char *)(param_2 + sVar1);
  }
  libbacktrace_libstdcxx_3c1ab4((uint *)(param_1),(undefined1 *)(param_2),(int)((int)pcVar2));
  return (uint *)(param_1);
}

