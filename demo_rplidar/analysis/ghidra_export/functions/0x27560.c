
uint * FUN_00027560(uint *param_1,char *param_2)

{
  size_t sVar1;
  char *pcVar2;
  
  pcVar2 = (char *)((char *)0xffffffff);
  *param_1 = (uint)(param_1 + 2);
  if (param_2 != (char *)0x0) {
    sVar1 = strlen(param_2);
    pcVar2 = (char *)(param_2 + sVar1);
  }
  FUN_000274ec((uint *)(param_1),(undefined1 *)(param_2),(int)((int)pcVar2));
  return (uint *)(param_1);
}

