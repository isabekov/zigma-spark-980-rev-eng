
void FUN_000268c0(undefined4 *param_1,undefined4 *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  code *unaff_r6;
  undefined4 uVar7;
  bool bVar8;
  undefined4 local_28;
  undefined4 uStack_24;
  code *local_20;
  undefined4 local_1c;
  
  piVar1 = (int *)((int *)*param_1);
  local_20 = (undefined1 *)((code *)param_2[2]);
  iVar5 = piVar1[2];
  iVar3 = piVar1[1] << 0x1f;
  bVar8 = iVar3 < 0;
  iVar6 = piVar1[1] >> 1;
  if (bVar8) {
    iVar3 = *piVar1;
    piVar1 = (int *)(*(int **)(iVar5 + iVar6));
  }
  else {
    unaff_r6 = (undefined1 *)((code *)*piVar1);
  }
  if (bVar8) {
    unaff_r6 = (undefined1 *)(*(code **)((int)piVar1 + iVar3));
  }
  uVar2 = *param_2;
  uVar4 = param_2[1];
  param_2[2] = 0;
  *param_2 = local_28;
  param_2[1] = uStack_24;
  uVar7 = param_2[3];
  param_2[3] = local_1c;
  local_28 = uVar2;
  uStack_24 = uVar4;
  local_1c = uVar7;
  (*unaff_r6)(iVar5 + iVar6,&local_28);
  if (local_20 != (code *)0x0) {
    (*local_20)(&local_28,&local_28,3);
  }
  return;
}

