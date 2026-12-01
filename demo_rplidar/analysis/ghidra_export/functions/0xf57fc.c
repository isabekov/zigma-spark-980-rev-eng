
void CachedGridData_vf02(int param_1,int *param_2)

{
  ssize_t sVar1;
  uint uVar2;
  undefined1 *puVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  int local_2c [2];
  
  local_3c = *(undefined4 *)(param_1 + 4);
  if (*(code **)(*param_2 + 0xc) == FUN_000f4ccc + 1) {
    iVar4 = 0;
    do {
      sVar1 = write(param_2[1],(void *)((int)local_2c + iVar4 + -0x10),4 - iVar4);
      iVar4 = iVar4 + sVar1;
      if (sVar1 < 0) {
        *(undefined1 *)(param_2 + 2) = 0;
        break;
      }
    } while (iVar4 < 4);
  }
  else {
    (**(code **)(*param_2 + 0xc))(param_2,&local_3c);
  }
  puVar6 = (undefined4 *)((undefined4 *)(param_1 + 0xc));
  do {
    puVar7 = (undefined4 *)(puVar6 + 1);
    local_38 = *puVar6;
    if (*(code **)(*param_2 + 0xc) == FUN_000f4ccc + 1) {
      iVar4 = 0;
      do {
        sVar1 = write(param_2[1],(void *)((int)&local_38 + iVar4),4 - iVar4);
        iVar4 = iVar4 + sVar1;
        if (sVar1 < 0) {
          *(undefined1 *)(param_2 + 2) = 0;
          break;
        }
      } while (iVar4 < 4);
    }
    else {
      (**(code **)(*param_2 + 0xc))(param_2,&local_38);
    }
    puVar6 = (undefined4 *)(puVar7);
  } while ((undefined4 *)(param_1 + 0x14) != puVar7);
  local_34 = *(undefined4 *)(param_1 + 0x14);
  if (*(code **)(*param_2 + 0xc) == FUN_000f4ccc + 1) {
    iVar4 = 0;
    do {
      sVar1 = write(param_2[1],(void *)((int)local_2c + iVar4 + -8),4 - iVar4);
      iVar4 = iVar4 + sVar1;
      if (sVar1 < 0) {
        *(undefined1 *)(param_2 + 2) = 0;
        break;
      }
    } while (iVar4 < 4);
  }
  else {
    (**(code **)(*param_2 + 0xc))(param_2,&local_34);
  }
  local_30 = *(undefined4 *)(param_1 + 0x18);
  if (*(code **)(*param_2 + 0xc) == FUN_000f4ccc + 1) {
    iVar4 = 0;
    do {
      sVar1 = write(param_2[1],(void *)((int)local_2c + iVar4 + -4),4 - iVar4);
      iVar4 = iVar4 + sVar1;
      if (sVar1 < 0) {
        *(undefined1 *)(param_2 + 2) = 0;
        break;
      }
    } while (iVar4 < 4);
  }
  else {
    (**(code **)(*param_2 + 0xc))(param_2,&local_30);
  }
  local_2c[0] = *(int *)(param_1 + 0x20) - *(int *)(param_1 + 0x1c);
  if (*(code **)(*param_2 + 0xc) == FUN_000f4ccc + 1) {
    iVar4 = 0;
    do {
      sVar1 = write(param_2[1],(void *)((int)local_2c + iVar4),4 - iVar4);
      iVar4 = iVar4 + sVar1;
      if (sVar1 < 0) {
        iVar4 = *(int *)(param_1 + 0x20);
        *(undefined1 *)(param_2 + 2) = 0;
        if (iVar4 != *(int *)(param_1 + 0x1c)) goto LAB_000f5936;
        goto LAB_000f5906;
      }
    } while (iVar4 < 4);
  }
  else {
    (**(code **)(*param_2 + 0xc))(param_2,local_2c);
  }
  if (*(int *)(param_1 + 0x20) != *(int *)(param_1 + 0x1c)) {
LAB_000f5936:
    uVar5 = 0;
    do {
      if (*(code **)*param_2 == (code *)&LAB_000f4148_1) {
        uVar2 = (uint)*(byte *)(param_2 + 2);
      }
      else {
        uVar2 = (**(code **)*param_2)(param_2);
      }
      if (uVar2 == 0) break;
      puVar3 = (undefined1 *)((undefined1 *)(*(int *)(param_1 + 0x1c) + uVar5));
      uVar5 = uVar5 + 1;
      FUN_000f4124((int *)(param_2),(undefined1 *)(puVar3));
    } while (uVar5 < (uint)(*(int *)(param_1 + 0x20) - *(int *)(param_1 + 0x1c)));
  }
LAB_000f5906:
  if (*(code **)*param_2 == (code *)&LAB_000f4148_1) {
    return;
  }
  (**(code **)*param_2)(param_2);
  return;
}

