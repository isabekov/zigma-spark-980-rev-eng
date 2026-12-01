
uint ConfigurationData_vf03(int param_1,int *param_2)

{
  ssize_t sVar1;
  uint uVar2;
  uint uVar3;
  code *pcVar4;
  undefined1 uVar5;
  float *pfVar6;
  int iVar7;
  int iVar8;
  float *pfVar9;
  float *pfVar10;
  int iVar11;
  int iVar12;
  undefined1 local_4d;
  uint local_4c [4];
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  
  if (*(code **)(*param_2 + 0xc) == FUN_000f4da4 + 1) {
    iVar7 = 0;
    do {
      sVar1 = read(param_2[1],(void *)((int)local_4c + iVar7),4 - iVar7);
      iVar7 = iVar7 + sVar1;
      if (sVar1 < 1) {
        *(undefined1 *)(param_2 + 2) = 0;
        break;
      }
    } while (iVar7 < 4);
  }
  else {
    (**(code **)(*param_2 + 0xc))(param_2,local_4c);
  }
  if (*(code **)*param_2 == (code *)&LAB_000f4144_1) {
    uVar2 = (uint)*(byte *)(param_2 + 2);
  }
  else {
    uVar2 = (**(code **)*param_2)(param_2);
  }
  if ((uVar2 != 0) &&
     (std____cxx11__string__resize(param_1 + 4,(char)local_4c[0]), local_4c[0] != 0)) {
    uVar2 = 0;
    do {
      if (*(code **)(*param_2 + 4) == FUN_000f4d3c + 1) {
        sVar1 = read(param_2[1],&local_4d,1);
        if (sVar1 < 1) {
          *(undefined1 *)(param_2 + 2) = 0;
        }
      }
      else {
        (**(code **)(*param_2 + 4))(param_2,&local_4d,1);
      }
      if (*(code **)*param_2 == (code *)&LAB_000f4144_1) {
        uVar3 = (uint)*(byte *)(param_2 + 2);
      }
      else {
        uVar3 = (**(code **)*param_2)(param_2);
      }
      if (uVar3 == 0) break;
      *(undefined1 *)(*(int *)(param_1 + 4) + uVar2) = local_4d;
      uVar2 = uVar2 + 1;
    } while (uVar2 < local_4c[0]);
  }
  pfVar6 = (float *)((float *)(param_1 + 0x30));
  iVar7 = 0;
  FUN_000f815c((int *)(param_2),(int *)((int *)(param_1 + 0x1c)));
  do {
    iVar12 = 0;
    iVar11 = (int)local_4c + iVar7;
    do {
      while (*(code **)(*param_2 + 0xc) == FUN_000f4da4 + 1) {
        iVar8 = 0;
        do {
          sVar1 = read(param_2[1],(void *)(iVar11 + iVar8),4 - iVar8);
          iVar8 = iVar8 + sVar1;
          if (sVar1 < 1) {
            *(undefined1 *)(param_2 + 2) = 0;
            break;
          }
        } while (iVar8 < 4);
        iVar12 = iVar12 + 1;
        iVar11 = iVar11 + 4;
        if (iVar12 == 3) goto LAB_000fa256;
      }
      iVar12 = iVar12 + 1;
      (**(code **)(*param_2 + 0xc))(param_2,iVar11);
      iVar11 = iVar11 + 4;
    } while (iVar12 != 3);
LAB_000fa256:
    iVar7 = iVar7 + 0xc;
  } while (iVar7 != 0x24);
  *(uint *)(param_1 + 0x34) = local_4c[1];
  *(uint *)(param_1 + 0x38) = local_4c[2];
  *(uint *)(param_1 + 0x3c) = local_4c[3];
  *(undefined4 *)(param_1 + 0x40) = local_3c;
  *(uint *)(param_1 + 0x30) = local_4c[0];
  *(undefined4 *)(param_1 + 0x44) = local_38;
  *(undefined4 *)(param_1 + 0x48) = local_34;
  *(undefined4 *)(param_1 + 0x4c) = local_30;
  *(undefined4 *)(param_1 + 0x50) = local_2c;
  FUN_000fa0a0((float *)(pfVar6));
  pfVar9 = (float *)((float *)(param_1 + 0x24));
  do {
    while (*(code **)(*param_2 + 0xc) == FUN_000f4da4 + 1) {
      iVar7 = 0;
      do {
        sVar1 = read(param_2[1],(void *)((int)pfVar9 + iVar7),4 - iVar7);
        iVar7 = iVar7 + sVar1;
        if (sVar1 < 1) {
          *(undefined1 *)(param_2 + 2) = 0;
          break;
        }
      } while (iVar7 < 4);
      pfVar9 = (float *)(pfVar9 + 1);
      if (pfVar6 == pfVar9) goto LAB_000fa2c4;
    }
    pfVar10 = (float *)(pfVar9 + 1);
    (**(code **)(*param_2 + 0xc))(param_2,pfVar9);
    pfVar9 = (float *)(pfVar10);
  } while (pfVar6 != pfVar10);
LAB_000fa2c4:
  iVar7 = param_1 + 0x54;
  iVar12 = param_1 + 0x5c;
  do {
    if (*(code **)(*param_2 + 0xc) == FUN_000f4da4 + 1) {
      iVar11 = 0;
      do {
        sVar1 = read(param_2[1],(void *)(iVar7 + iVar11),4 - iVar11);
        iVar11 = iVar11 + sVar1;
        if (sVar1 < 1) {
          *(undefined1 *)(param_2 + 2) = 0;
          break;
        }
      } while (iVar11 < 4);
    }
    else {
      (**(code **)(*param_2 + 0xc))(param_2,iVar7);
    }
    iVar7 = iVar7 + 4;
  } while (iVar12 != iVar7);
  if (*(code **)(*param_2 + 0xc) == FUN_000f4da4 + 1) {
    iVar7 = 0;
    do {
      sVar1 = read(param_2[1],(void *)(iVar12 + iVar7),4 - iVar7);
      iVar7 = iVar7 + sVar1;
      if (sVar1 < 1) {
        *(undefined1 *)(param_2 + 2) = 0;
        break;
      }
    } while (iVar7 < 4);
  }
  else {
    (**(code **)(*param_2 + 0xc))(param_2,iVar12);
  }
  iVar7 = param_1 + 0x60;
  iVar12 = param_1 + 0x68;
  do {
    if (*(code **)(*param_2 + 0xc) == FUN_000f4da4 + 1) {
      iVar11 = 0;
      do {
        sVar1 = read(param_2[1],(void *)(iVar7 + iVar11),4 - iVar11);
        iVar11 = iVar11 + sVar1;
        if (sVar1 < 1) {
          *(undefined1 *)(param_2 + 2) = 0;
          break;
        }
      } while (iVar11 < 4);
    }
    else {
      (**(code **)(*param_2 + 0xc))(param_2,iVar7);
    }
    iVar7 = iVar7 + 4;
  } while (iVar12 != iVar7);
  if (*(code **)(*param_2 + 0xc) == FUN_000f4da4 + 1) {
    iVar7 = 0;
    do {
      sVar1 = read(param_2[1],(void *)(iVar12 + iVar7),4 - iVar7);
      iVar7 = iVar7 + sVar1;
      if (sVar1 < 1) {
        *(undefined1 *)(param_2 + 2) = 0;
        break;
      }
    } while (iVar7 < 4);
  }
  else {
    (**(code **)(*param_2 + 0xc))(param_2,iVar12);
  }
  if (*(code **)(*param_2 + 4) == FUN_000f4d3c + 1) {
    sVar1 = read(param_2[1],local_4c,1);
    if (sVar1 < 1) {
      *(undefined1 *)(param_2 + 2) = 0;
    }
  }
  else {
    (**(code **)(*param_2 + 4))(param_2);
  }
  uVar5 = (undefined1)local_4c[0];
  pcVar4 = (undefined1 *)(*(code **)(*param_2 + 0xc));
  if ((local_4c[0] & 0xff) != 0) {
    uVar5 = 1;
  }
  *(undefined1 *)(param_1 + 0x6c) = uVar5;
  if (pcVar4 == FUN_000f4da4 + 1) {
    iVar7 = 0;
    do {
      sVar1 = read(param_2[1],(void *)((int)local_4c + iVar7),4 - iVar7);
      iVar7 = iVar7 + sVar1;
      if (sVar1 < 1) {
        *(undefined1 *)(param_2 + 2) = 0;
        pcVar4 = (undefined1 *)(*(code **)*param_2);
        if (pcVar4 != (code *)&LAB_000f4144_1) goto LAB_000fa55c;
        goto LAB_000fa3e2;
      }
    } while (iVar7 < 4);
  }
  else {
    (*pcVar4)(param_2,local_4c);
  }
  pcVar4 = (undefined1 *)(*(code **)*param_2);
  if (pcVar4 == (code *)&LAB_000f4144_1) {
LAB_000fa3e2:
    uVar2 = (uint)*(byte *)(param_2 + 2);
  }
  else {
LAB_000fa55c:
    uVar2 = (*pcVar4)(param_2);
  }
  if ((uVar2 != 0) &&
     (std____cxx11__string__resize(param_1 + 0x70,(char)local_4c[0]), local_4c[0] != 0)) {
    uVar2 = 0;
    do {
      if (*(code **)(*param_2 + 4) == FUN_000f4d3c + 1) {
        sVar1 = read(param_2[1],&local_4d,1);
        if (sVar1 < 1) {
          *(undefined1 *)(param_2 + 2) = 0;
        }
      }
      else {
        (**(code **)(*param_2 + 4))(param_2,&local_4d,1);
      }
      if (*(code **)*param_2 == (code *)&LAB_000f4144_1) {
        uVar3 = (uint)*(byte *)(param_2 + 2);
      }
      else {
        uVar3 = (**(code **)*param_2)(param_2);
      }
      if (uVar3 == 0) break;
      *(undefined1 *)(*(int *)(param_1 + 0x70) + uVar2) = local_4d;
      uVar2 = uVar2 + 1;
    } while (uVar2 < local_4c[0]);
  }
  if (*(code **)*param_2 == (code *)&LAB_000f4144_1) {
    return (uint)*(byte *)(param_2 + 2);
  }
  uVar2 = (**(code **)*param_2)(param_2);
  return uVar2;
}

