
uint BehaviorStackData_vf02(int param_1,int *param_2)

{
  ssize_t sVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  code *pcVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  undefined4 local_34;
  int local_30;
  int local_2c [2];
  
  local_30 = (*(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 3) * -0x55555555;
  if (*(code **)(*param_2 + 0xc) == FUN_000f4ccc + 1) {
    iVar6 = 0;
    do {
      sVar1 = write(param_2[1],(void *)((int)local_2c + iVar6 + -4),4 - iVar6);
      iVar6 = iVar6 + sVar1;
      if (sVar1 < 0) {
        *(undefined1 *)(param_2 + 2) = 0;
        break;
      }
    } while (iVar6 < 4);
  }
  else {
    (**(code **)(*param_2 + 0xc))(param_2,&local_30);
  }
  if ((*(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 3) * -0x55555555 != 0) {
    iVar6 = 0;
    uVar2 = 0;
    puVar4 = (undefined4 *)((undefined4 *)*param_2);
    pcVar5 = (undefined1 *)((code *)*puVar4);
    if (pcVar5 != (code *)&LAB_000f4148_1) goto LAB_000f696c;
LAB_000f68fc:
    uVar3 = (uint)*(byte *)(param_2 + 2);
    do {
      if (uVar3 == 0) goto LAB_000f681c;
      piVar8 = (int *)((int *)(*(int *)(param_1 + 4) + iVar6));
      local_2c[0] = piVar8[1];
      if ((code *)puVar4[3] == FUN_000f4ccc + 1) {
        iVar9 = 0;
        do {
          sVar1 = write(param_2[1],(void *)((int)local_2c + iVar9),4 - iVar9);
          iVar9 = iVar9 + sVar1;
          if (sVar1 < 0) {
            puVar4 = (undefined4 *)((undefined4 *)*param_2);
            *(undefined1 *)(param_2 + 2) = 0;
            pcVar5 = (undefined1 *)((code *)*puVar4);
            goto joined_r0x000f6982;
          }
        } while (iVar9 < 4);
      }
      else {
        (*(code *)puVar4[3])(param_2,local_2c);
      }
      puVar4 = (undefined4 *)((undefined4 *)*param_2);
      pcVar5 = (undefined1 *)((code *)*puVar4);
joined_r0x000f6982:
      if (pcVar5 == (code *)&LAB_000f4148_1) {
        if ((char)param_2[2] != '\0') {
LAB_000f698e:
          iVar7 = *piVar8;
          iVar9 = piVar8[1];
          if ((code *)puVar4[1] == FUN_000f4c64 + 1) {
            if (iVar9 < 1) goto LAB_000f6940;
            iVar10 = 0;
            do {
              sVar1 = write(param_2[1],(void *)(iVar7 + iVar10),iVar9 - iVar10);
              iVar10 = iVar10 + sVar1;
              if (sVar1 < 0) {
                puVar4 = (undefined4 *)((undefined4 *)*param_2);
                *(undefined1 *)(param_2 + 2) = 0;
                pcVar5 = (undefined1 *)((code *)*puVar4);
                goto joined_r0x000f69d0;
              }
            } while (iVar10 < iVar9);
          }
          else {
            (*(code *)puVar4[1])(param_2,iVar7,iVar9);
          }
          puVar4 = (undefined4 *)((undefined4 *)*param_2);
        }
      }
      else {
        iVar9 = (*pcVar5)(param_2);
        puVar4 = (undefined4 *)((undefined4 *)*param_2);
        if (iVar9 != 0) goto LAB_000f698e;
      }
LAB_000f6940:
      pcVar5 = (undefined1 *)((code *)*puVar4);
joined_r0x000f69d0:
      if (pcVar5 != (code *)&LAB_000f4148_1) {
        (*pcVar5)(param_2);
        puVar4 = (undefined4 *)((undefined4 *)*param_2);
      }
      uVar2 = uVar2 + 1;
      iVar6 = iVar6 + 0x18;
      if ((uint)((*(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 3) * -0x55555555) <= uVar2)
      goto LAB_000f681c;
      pcVar5 = (undefined1 *)((code *)*puVar4);
      if (pcVar5 == (code *)&LAB_000f4148_1) goto LAB_000f68fc;
LAB_000f696c:
      uVar3 = (*pcVar5)(param_2);
      puVar4 = (undefined4 *)((undefined4 *)*param_2);
    } while( true );
  }
  puVar4 = (undefined4 *)((undefined4 *)*param_2);
LAB_000f681c:
  local_34 = *(undefined4 *)(param_1 + 0x14);
  if ((code *)puVar4[3] == FUN_000f4ccc + 1) {
    iVar6 = 0;
    do {
      sVar1 = write(param_2[1],(void *)((int)local_2c + iVar6 + -8),4 - iVar6);
      iVar6 = iVar6 + sVar1;
      if (sVar1 < 0) {
        *(undefined1 *)(param_2 + 2) = 0;
        puVar4 = (undefined4 *)((undefined4 *)*param_2);
        pcVar5 = (undefined1 *)((code *)*puVar4);
        goto joined_r0x000f687a;
      }
    } while (iVar6 < 4);
  }
  else {
    (*(code *)puVar4[3])(param_2,&local_34);
  }
  puVar4 = (undefined4 *)((undefined4 *)*param_2);
  pcVar5 = (undefined1 *)((code *)*puVar4);
joined_r0x000f687a:
  if (pcVar5 == (code *)&LAB_000f4148_1) {
    if ((char)param_2[2] == '\0') goto LAB_000f6854;
  }
  else {
    iVar6 = (*pcVar5)(param_2);
    puVar4 = (undefined4 *)((undefined4 *)*param_2);
    if (iVar6 == 0) goto LAB_000f6854;
  }
  iVar9 = *(int *)(param_1 + 0x10);
  iVar6 = *(int *)(param_1 + 0x14);
  if ((code *)puVar4[1] == FUN_000f4c64 + 1) {
    if (iVar6 < 1) goto LAB_000f6854;
    iVar7 = 0;
    do {
      sVar1 = write(param_2[1],(void *)(iVar9 + iVar7),iVar6 - iVar7);
      iVar7 = iVar7 + sVar1;
      if (sVar1 < 0) {
        *(undefined1 *)(param_2 + 2) = 0;
        pcVar5 = (undefined1 *)(*(code **)*param_2);
        goto joined_r0x000f68c6;
      }
    } while (iVar7 < iVar6);
  }
  else {
    (*(code *)puVar4[1])(param_2,iVar9,iVar6);
  }
  puVar4 = (undefined4 *)((undefined4 *)*param_2);
LAB_000f6854:
  pcVar5 = (undefined1 *)((code *)*puVar4);
joined_r0x000f68c6:
  if (pcVar5 == (code *)&LAB_000f4148_1) {
    pcVar5 = (undefined1 *)((code *)&LAB_000f4148_1);
  }
  else {
    (*pcVar5)(param_2);
    pcVar5 = (undefined1 *)(*(code **)*param_2);
  }
  if (pcVar5 == (code *)&LAB_000f4148_1) {
    return (uint)*(byte *)(param_2 + 2);
  }
  uVar2 = (*pcVar5)(param_2);
  return uVar2;
}

