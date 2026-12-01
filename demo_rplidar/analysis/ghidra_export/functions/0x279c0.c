
uint * FUN_000279c0(uint *param_1,undefined4 param_2,size_t param_3,char *param_4,undefined1 param_5
                   )

{
  int iVar1;
  int iVar2;
  char acStack_20 [4];
  
  iVar1 = -(param_3 + 0xe & 0xfffffff8);
  iVar2 = vsnprintf(acStack_20 + iVar1,param_3,param_4,&param_5);
  *param_1 = (uint)(param_1 + 2);
  FUN_000274ec((uint *)(param_1),(undefined1 *)(acStack_20 + iVar1),(int)((int)(acStack_20 + iVar2 + iVar1)));
  return (uint *)(param_1);
}

