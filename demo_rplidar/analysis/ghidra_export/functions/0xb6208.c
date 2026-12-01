
int * FUN_000b6208(int *param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 local_20;
  undefined4 local_1c;
  
  puVar1 = (undefined4 *)((undefined4 *)0x0);
  iVar3 = *(int *)(param_2 + 0xe64);
  iVar4 = *(int *)(param_2 + 0xe68);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (iVar3 != iVar4) {
    puVar2 = (undefined4 *)((undefined4 *)0x0);
    while( true ) {
      local_20 = *(undefined4 *)(iVar3 + 8);
      local_1c = *(undefined4 *)(iVar3 + 0xc);
      if (puVar2 == puVar1) {
        FUN_000b6188((int *)(param_1),(undefined4 *)(&local_20));
      }
      else {
        if (puVar2 != (undefined4 *)0x0) {
          *puVar2 = local_20;
          puVar2[1] = local_1c;
        }
        param_1[1] = (int)(puVar2 + 2);
      }
      if (iVar4 == iVar3 + 0x20) break;
      iVar3 = iVar3 + 0x20;
      puVar2 = (undefined4 *)((undefined4 *)param_1[1]);
      puVar1 = (undefined4 *)((undefined4 *)param_1[2]);
    }
  }
  return (int *)(param_1);
}

