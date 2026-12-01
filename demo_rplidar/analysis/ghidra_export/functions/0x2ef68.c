
void FUN_0002ef68(int *param_1,int param_2)

{
  uint uVar1;
  void *pvVar2;
  int iVar3;
  code *pcVar4;
  undefined4 uVar5;
  void *pvVar6;
  void *pvVar7;
  void *pvVar8;
  uint uVar9;
  
  pvVar6 = (void *)((void *)*param_1);
  pvVar8 = (void *)((void *)param_1[1]);
  iVar3 = (int)pvVar8 - (int)pvVar6;
  uVar1 = iVar3 >> 4;
  if (uVar1 == 0) {
    uVar9 = 0x10;
  }
  else if ((CARRY4(uVar1,uVar1)) || (0xfffffff < uVar1 * 2)) {
    uVar9 = 0xfffffff0;
  }
  else {
    uVar9 = 0;
    pvVar2 = (void *)((void *)0x0);
    if (uVar1 * 2 == 0) goto LAB_0002efa2;
    uVar9 = uVar1 << 5;
  }
  pvVar2 = (void *)(operator_new(uVar9));
  pvVar6 = (void *)((void *)*param_1);
  pvVar8 = (void *)((void *)param_1[1]);
  iVar3 = (int)pvVar8 - (int)pvVar6;
LAB_0002efa2:
  iVar3 = (int)pvVar2 + iVar3;
  if (iVar3 != 0) {
    pcVar4 = (undefined1 *)(*(code **)(param_2 + 8));
    *(undefined4 *)(iVar3 + 8) = 0;
    if (pcVar4 != (code *)0x0) {
      (*pcVar4)(iVar3,param_2,2);
      pvVar6 = (void *)((void *)*param_1);
      pvVar8 = (void *)((void *)param_1[1]);
      uVar5 = *(undefined4 *)(param_2 + 8);
      *(undefined4 *)(iVar3 + 0xc) = *(undefined4 *)(param_2 + 0xc);
      *(undefined4 *)(iVar3 + 8) = uVar5;
    }
  }
  if (pvVar6 == pvVar8) {
    iVar3 = (int)pvVar2 + 0x10;
  }
  else {
    pvVar7 = (void *)(pvVar2);
    while( true ) {
      if (pvVar7 != (void *)0x0) {
        *(undefined4 *)((int)pvVar7 + 8) = 0;
        if (*(code **)((int)pvVar6 + 8) != (code *)0x0) {
          (**(code **)((int)pvVar6 + 8))(pvVar7,pvVar6,2);
          uVar5 = *(undefined4 *)((int)pvVar6 + 8);
          *(undefined4 *)((int)pvVar7 + 0xc) = *(undefined4 *)((int)pvVar6 + 0xc);
          *(undefined4 *)((int)pvVar7 + 8) = uVar5;
        }
      }
      pvVar6 = (void *)((void *)((int)pvVar6 + 0x10));
      if (pvVar6 == pvVar8) break;
      pvVar7 = (void *)((void *)((int)pvVar7 + 0x10));
    }
    pvVar6 = (void *)((void *)*param_1);
    iVar3 = (int)pvVar7 + 0x20;
    pvVar8 = (void *)((void *)param_1[1]);
    if (pvVar6 != pvVar8) {
      do {
        if (*(code **)((int)pvVar6 + 8) != (code *)0x0) {
          (**(code **)((int)pvVar6 + 8))(pvVar6,pvVar6,3);
        }
        pvVar6 = (void *)((void *)((int)pvVar6 + 0x10));
      } while (pvVar8 != pvVar6);
      pvVar8 = (void *)((void *)*param_1);
    }
  }
  if (pvVar8 != (void *)0x0) {
    operator_delete(pvVar8);
  }
  *param_1 = (int)pvVar2;
  param_1[2] = (int)pvVar2 + uVar9;
  param_1[1] = iVar3;
  return;
}

