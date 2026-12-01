
int * FUN_0002c294(int *param_1)

{
  char *pcVar1;
  size_t sVar2;
  char *pcVar3;
  undefined1 *local_80 [2];
  undefined1 auStack_78 [16];
  undefined1 *local_68 [2];
  undefined1 auStack_60 [16];
  undefined1 *local_50 [2];
  undefined1 auStack_48 [16];
  undefined1 *local_38 [2];
  undefined1 auStack_30 [16];
  
  pcVar1 = (char *)(DAT_00468aec);
  pcVar3 = (char *)((char *)0xffffffff);
  local_80[0] = (undefined1 *)(auStack_78);
  if (DAT_00468aec != (char *)0x0) {
    sVar2 = strlen(DAT_00468aec);
    pcVar3 = (char *)(pcVar1 + sVar2);
  }
  FUN_000274ec((uint *)((uint *)local_80),(undefined1 *)(pcVar1),(int)((int)pcVar3));
  local_68[0] = (undefined1 *)(auStack_60);
  FUN_000274ec((uint *)((uint *)local_68),(undefined1 *)(&DAT_003cd8d8),(int)(0x3cd8d9));
  FUN_0002c208((int *)((int *)local_50),(char *)((char *)local_80),(uint *)((uint *)local_68));
  pcVar1 = (char *)(DAT_00468ae8);
  pcVar3 = (char *)((char *)0xffffffff);
  local_38[0] = (undefined1 *)(auStack_30);
  if (DAT_00468ae8 != (char *)0x0) {
    sVar2 = strlen(DAT_00468ae8);
    pcVar3 = (char *)(pcVar1 + sVar2);
  }
  FUN_000274ec((uint *)((uint *)local_38),(undefined1 *)(pcVar1),(int)((int)pcVar3));
  FUN_0002c208((int *)(param_1),(char *)((char *)local_50),(uint *)((uint *)local_38));
  if (local_38[0] != auStack_30) {
    operator_delete(local_38[0]);
  }
  if (local_50[0] != auStack_48) {
    operator_delete(local_50[0]);
  }
  if (local_68[0] != auStack_60) {
    operator_delete(local_68[0]);
  }
  if (local_80[0] != auStack_78) {
    operator_delete(local_80[0]);
  }
  return (int *)(param_1);
}

