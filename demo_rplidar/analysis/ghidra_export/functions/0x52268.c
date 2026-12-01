
void FUN_00052268(undefined4 param_1,int *param_2,int param_3,undefined4 *param_4,
                 undefined4 *param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  bool bVar4;
  undefined4 local_1c [2];
  
  iVar1 = *param_2;
  bVar4 = param_3 != iVar1;
  if (bVar4) {
    iVar1 = param_2[4];
    puVar3 = (undefined4 *)((undefined4 *)param_2[1]);
    *param_2 = param_3;
  }
  else {
    puVar3 = (undefined4 *)((undefined4 *)param_2[2]);
  }
  if (bVar4) {
    param_2[5] = iVar1;
    param_2[2] = (int)puVar3;
  }
  if ((undefined4 *)param_2[3] == puVar3) {
    local_1c[0] = param_1;
    FUN_00052170((undefined4 *)(param_2 + 1),(undefined4 *)(param_4),(undefined4 *)(param_5),(undefined4 *)(local_1c));
  }
  else {
    if (puVar3 != (undefined4 *)0x0) {
      uVar2 = param_4[1];
      *puVar3 = *param_4;
      puVar3[1] = uVar2;
      uVar2 = param_5[1];
      puVar3[2] = *param_5;
      puVar3[3] = uVar2;
      puVar3[4] = param_1;
    }
    param_2[2] = (int)(puVar3 + 5);
  }
  return;
}

