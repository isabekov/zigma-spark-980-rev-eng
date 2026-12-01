
void TaskData_vf03(int param_1,int *param_2)

{
  undefined4 *puVar1;
  ssize_t sVar2;
  uint uVar3;
  uint uVar4;
  void *pvVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint local_24 [2];
  
  if (*(code **)(*param_2 + 0xc) == FUN_000f4da4 + 1) {
    iVar6 = 0;
    do {
      sVar2 = read(param_2[1],(void *)((int)local_24 + iVar6),4 - iVar6);
      iVar6 = iVar6 + sVar2;
      if (sVar2 < 1) {
        *(undefined1 *)(param_2 + 2) = 0;
        break;
      }
    } while (iVar6 < 4);
  }
  else {
    (**(code **)(*param_2 + 0xc))(param_2,local_24);
  }
  if (*(code **)*param_2 == (code *)&LAB_000f4144_1) {
    uVar3 = (uint)*(byte *)(param_2 + 2);
  }
  else {
    uVar3 = (**(code **)*param_2)(param_2);
  }
  if (uVar3 != 0) {
    iVar8 = *(int *)(param_1 + 8);
    iVar6 = iVar8 - *(int *)(param_1 + 4) >> 2;
    uVar3 = iVar6 * 0x38e38e39;
    if (uVar3 < local_24[0]) {
      FUN_000f9dc4((undefined4 *)((undefined4 *)(param_1 + 4)),(uint)(local_24[0] + iVar6 * -0x38e38e39));
    }
    else if (local_24[0] < uVar3) {
      iVar6 = *(int *)(param_1 + 4) + local_24[0] * 0x24;
      if (iVar8 != iVar6) {
        iVar7 = iVar6;
        do {
          puVar1 = (undefined4 *)((undefined4 *)(iVar7 + 0xc));
          pvVar5 = (void *)((void *)(iVar7 + 0x14));
          iVar7 = iVar7 + 0x24;
          if ((void *)*puVar1 != pvVar5) {
            operator_delete((void *)*puVar1);
          }
        } while (iVar8 != iVar7);
      }
      *(int *)(param_1 + 8) = iVar6;
    }
    if (local_24[0] != 0) {
      iVar6 = 0;
      uVar3 = 0;
      do {
        if (*(code **)*param_2 == (code *)&LAB_000f4144_1) {
          uVar4 = (uint)*(byte *)(param_2 + 2);
        }
        else {
          uVar4 = (**(code **)*param_2)(param_2);
        }
        uVar3 = uVar3 + 1;
        if (uVar4 == 0) break;
        iVar8 = *(int *)(param_1 + 4) + iVar6;
        iVar6 = iVar6 + 0x24;
        FUN_000f7684((int *)(param_2),(int)(iVar8));
      } while (uVar3 < local_24[0]);
    }
  }
  if (*(code **)*param_2 == (code *)&LAB_000f4144_1) {
    return;
  }
  (**(code **)*param_2)(param_2);
  return;
}

