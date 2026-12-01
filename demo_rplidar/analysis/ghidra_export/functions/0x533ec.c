
void FUN_000533ec(int param_1,int param_2,uint param_3,undefined4 *param_4,undefined4 *param_5)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  void *pvVar3;
  int iVar4;
  uint uVar5;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  iVar4 = *(int *)(param_1 + 0x20);
  if (iVar4 != *(int *)(param_1 + 0x1c)) {
    if (param_2 == 0) {
      uVar5 = (param_3 ^ 1) & 1;
    }
    else {
      uVar5 = 0;
    }
    if (uVar5 == 0) {
      puVar1 = (undefined4 *)(*(undefined4 **)(iVar4 + -8));
      if ((param_2 < (int)puVar1 - *(int *)(iVar4 + -0xc) >> 4) &&
         (puVar2 = (undefined4 *)((undefined4 *)(*(int *)(iVar4 + -0xc) + param_2 * 0x10)), puVar1 != puVar2)) {
        *(undefined4 **)(iVar4 + -8) = (undefined4 *)(puVar2);
        puVar1 = (undefined4 *)(puVar2);
      }
      if (param_3 != 0) {
        local_20 = *param_4;
        local_1c = param_4[1];
        local_18 = *param_5;
        local_14 = param_5[1];
        if (*(undefined4 **)(iVar4 + -4) != puVar1) {
          if (puVar1 != (undefined4 *)0x0) {
            *puVar1 = local_20;
            puVar1[1] = local_1c;
            puVar1[2] = local_18;
            puVar1[3] = local_14;
          }
          *(undefined4 **)(iVar4 + -8) = (undefined4 *)(puVar1 + 4);
          return;
        }
        FUN_000529a8((undefined4 *)((undefined4 *)(iVar4 + -0xc)),(undefined4 *)(&local_20),(undefined4 *)(&local_18));
      }
    }
    else {
      pvVar3 = (void *)(*(void **)(iVar4 + -0xc));
      *(int *)(param_1 + 0x20) = iVar4 + -0x10;
      if (pvVar3 != (void *)0x0) {
        operator_delete(pvVar3);
        return;
      }
    }
  }
  return;
}

