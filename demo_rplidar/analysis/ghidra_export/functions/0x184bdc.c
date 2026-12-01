
void FUN_00184bdc(int param_1,int param_2,int param_3,undefined4 *param_4,undefined1 *param_5)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 local_30;
  undefined4 local_2c;
  
  iVar2 = (param_3 + -1) / 2;
  if (param_2 < iVar2) {
    iVar5 = param_2;
    do {
      iVar6 = (iVar5 + 1) * 2;
      puVar3 = (undefined4 *)((undefined4 *)(param_1 + (iVar5 + 1) * 0x10));
      puVar7 = (undefined4 *)((undefined4 *)(param_1 + (iVar6 + -1) * 8));
      iVar1 = (*(code *)param_5)(puVar3,puVar7);
      if (iVar1 != 0) {
        iVar6 = iVar6 + -1;
        puVar3 = (undefined4 *)(puVar7);
      }
      uVar4 = puVar3[1];
      *(undefined4 *)(param_1 + iVar5 * 8) = *puVar3;
      *(undefined4 *)(param_1 + iVar5 * 8 + 4) = uVar4;
      iVar5 = iVar6;
    } while (iVar6 < iVar2);
    puVar7 = (undefined4 *)(puVar3);
    if (-1 < param_3 << 0x1f) goto LAB_00184c44;
  }
  else {
    puVar3 = (undefined4 *)((undefined4 *)(param_1 + param_2 * 8));
    iVar6 = param_2;
    if (param_3 << 0x1f < 0) {
      local_30 = *param_4;
      local_2c = param_4[1];
      goto LAB_00184c60;
    }
LAB_00184c44:
    puVar7 = (undefined4 *)(puVar3);
    if (iVar6 == (param_3 + -2) / 2) {
      iVar6 = iVar6 * 2 + 1;
      puVar7 = (undefined4 *)((undefined4 *)(param_1 + iVar6 * 8));
      uVar4 = puVar7[1];
      *puVar3 = *(undefined4 *)(param_1 + iVar6 * 8);
      puVar3[1] = uVar4;
    }
  }
  local_30 = *param_4;
  local_2c = param_4[1];
  puVar3 = (undefined4 *)(puVar7);
  if (param_2 < iVar6) {
    while( true ) {
      iVar5 = (iVar6 + -1) / 2;
      puVar3 = (undefined4 *)((undefined4 *)(param_1 + iVar5 * 8));
      iVar2 = (*(code *)param_5)(puVar3,&local_30);
      if (iVar2 == 0) {
        puVar3 = (undefined4 *)((undefined4 *)(param_1 + iVar6 * 8));
        *puVar3 = local_30;
        puVar3[1] = local_2c;
        return;
      }
      uVar4 = puVar3[1];
      *(undefined4 *)(param_1 + iVar6 * 8) = *(undefined4 *)(param_1 + iVar5 * 8);
      *(undefined4 *)(param_1 + iVar6 * 8 + 4) = uVar4;
      if (iVar5 <= param_2) break;
      iVar6 = iVar5;
    }
    *puVar3 = local_30;
    puVar3[1] = local_2c;
    return;
  }
LAB_00184c60:
  *puVar3 = local_30;
  puVar3[1] = local_2c;
  return;
}

