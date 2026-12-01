
void FUN_00185ffc(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
                 undefined1 *param_6)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  undefined4 local_38;
  undefined4 uStack_34;
  
  iVar2 = (param_3 + -1) / 2;
  local_38 = param_4;
  if (param_2 < iVar2) {
    iVar7 = param_2;
    do {
      iVar8 = (iVar7 + 1) * 2;
      puVar6 = (undefined4 *)((undefined4 *)(param_1 + (iVar7 + 1) * 0x10));
      iVar5 = iVar8 + -1;
      puVar4 = (undefined4 *)((undefined4 *)(param_1 + iVar5 * 8));
      iVar1 = (*(code *)param_6)(puVar6,puVar4);
      if (iVar1 == 0) {
        iVar5 = iVar8;
        puVar4 = (undefined4 *)(puVar6);
      }
      uVar3 = puVar4[1];
      puVar6 = (undefined4 *)((undefined4 *)(param_1 + iVar7 * 8));
      *puVar6 = *puVar4;
      puVar6[1] = uVar3;
      iVar7 = iVar5;
    } while (iVar5 < iVar2);
    puVar6 = (undefined4 *)(puVar4);
    if (-1 < param_3 << 0x1f) goto LAB_0018605e;
  }
  else {
    if (param_3 << 0x1f < 0) {
      puVar6 = (undefined4 *)((undefined4 *)(param_1 + param_2 * 8));
      uStack_34 = param_5;
      goto LAB_0018607e;
    }
    puVar4 = (undefined4 *)((undefined4 *)(param_1 + param_2 * 8));
    iVar5 = param_2;
LAB_0018605e:
    puVar6 = (undefined4 *)(puVar4);
    if (iVar5 == (param_3 + -2) / 2) {
      iVar5 = iVar5 * 2 + 1;
      puVar6 = (undefined4 *)((undefined4 *)(param_1 + iVar5 * 8));
      uVar3 = puVar6[1];
      *puVar4 = *puVar6;
      puVar4[1] = uVar3;
    }
  }
  uStack_34 = param_5;
  if (param_2 < iVar5) {
    while( true ) {
      iVar7 = (iVar5 + -1) / 2;
      puVar6 = (undefined4 *)((undefined4 *)(param_1 + iVar7 * 8));
      iVar2 = (*(code *)param_6)(puVar6,&local_38);
      if (iVar2 == 0) break;
      uVar3 = puVar6[1];
      puVar4 = (undefined4 *)((undefined4 *)(param_1 + iVar5 * 8));
      *puVar4 = *puVar6;
      puVar4[1] = uVar3;
      if (iVar7 <= param_2) goto LAB_0018607e;
      iVar5 = iVar7;
    }
    puVar6 = (undefined4 *)((undefined4 *)(param_1 + iVar5 * 8));
  }
LAB_0018607e:
  *puVar6 = local_38;
  puVar6[1] = uStack_34;
  return;
}

