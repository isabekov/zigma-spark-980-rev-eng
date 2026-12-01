// rea decompile_all
// name: FUN_000f6dd0
// address: 0xf6dd0
// body: available
// range: 0xf6dd0-0xf7225 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_000f6dd0(int param_1,int *param_2)

{
  ssize_t sVar1;
  uint uVar2;
  undefined4 *puVar3;
  code *pcVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30 [3];
  
  local_38 = *(undefined4 *)(param_1 + 8);
  if (*(code **)(*param_2 + 0xc) == FUN_000f4ccc + 1) {
    iVar5 = 0;
    do {
      sVar1 = write(param_2[1],(void *)((int)local_30 + iVar5 + -8),4 - iVar5);
      iVar5 = iVar5 + sVar1;
      if (sVar1 < 0) {
        *(undefined1 *)(param_2 + 2) = 0;
        break;
      }
    } while (iVar5 < 4);
  }
  else {
    (**(code **)(*param_2 + 0xc))(param_2,&local_38);
  }
  puVar3 = (undefined4 *)*param_2;
  if ((code *)*puVar3 == (code *)&LAB_000f4148_1) {
    uVar2 = (uint)*(byte *)(param_2 + 2);
  }
  else {
    uVar2 = (*(code *)*puVar3)(param_2);
    puVar3 = (undefined4 *)*param_2;
  }
  if (uVar2 != 0) {
    iVar5 = *(int *)(param_1 + 4);
    iVar9 = *(int *)(param_1 + 8);
    if ((code *)puVar3[1] == (code *)&LAB_000f4c64_1) {
      if (iVar9 < 1) goto LAB_000f6e38;
      iVar6 = 0;
      do {
        sVar1 = write(param_2[1],(void *)(iVar5 + iVar6),iVar9 - iVar6);
        iVar6 = iVar6 + sVar1;
        if (sVar1 < 0) {
          puVar3 = (undefined4 *)*param_2;
          *(undefined1 *)(param_2 + 2) = 0;
          pcVar4 = (code *)*puVar3;
          goto joined_r0x000f71be;
        }
      } while (iVar6 < iVar9);
    }
    else {
      (*(code *)puVar3[1])(param_2,iVar5,iVar9);
    }
    puVar3 = (undefined4 *)*param_2;
  }
LAB_000f6e38:
  pcVar4 = (code *)*puVar3;
joined_r0x000f71be:
  if (pcVar4 == (code *)&LAB_000f4148_1) {
    pcVar4 = (code *)puVar3[3];
    local_3c = *(undefined4 *)(param_1 + 0x20);
  }
  else {
    (*pcVar4)(param_2);
    pcVar4 = *(code **)(*param_2 + 0xc);
    local_3c = *(undefined4 *)(param_1 + 0x20);
  }
  if (pcVar4 == FUN_000f4ccc + 1) {
    iVar5 = 0;
    do {
      sVar1 = write(param_2[1],(void *)((int)local_30 + iVar5 + -0xc),4 - iVar5);
      iVar5 = iVar5 + sVar1;
      if (sVar1 < 0) {
        *(undefined1 *)(param_2 + 2) = 0;
        break;
      }
    } while (iVar5 < 4);
  }
  else {
    (*pcVar4)(param_2,&local_3c);
  }
  if (0 < *(int *)(param_1 + 0x20)) {
    iVar5 = 0;
LAB_000f6e7c:
    do {
      puVar3 = (undefined4 *)(*(int *)(param_1 + 0x1c) + iVar5 * 8);
      local_30[0] = *puVar3;
      local_30[1] = puVar3[1];
      if (*(code **)(*param_2 + 8) == FUN_000f4c94 + 1) {
        iVar9 = 0;
        do {
          sVar1 = write(param_2[1],(void *)((int)local_30 + iVar9),8 - iVar9);
          iVar9 = iVar9 + sVar1;
          if (sVar1 < 0) {
            iVar9 = *(int *)(param_1 + 0x20);
            iVar5 = iVar5 + 1;
            *(undefined1 *)(param_2 + 2) = 0;
            if (iVar5 < iVar9) goto LAB_000f6e7c;
            goto LAB_000f6ebc;
          }
        } while (iVar9 < 8);
        iVar5 = iVar5 + 1;
        if (*(int *)(param_1 + 0x20) <= iVar5) break;
        goto LAB_000f6e7c;
      }
      (**(code **)(*param_2 + 8))(param_2,local_30);
      iVar5 = iVar5 + 1;
    } while (iVar5 < *(int *)(param_1 + 0x20));
  }
LAB_000f6ebc:
  puVar3 = (undefined4 *)(param_1 + 0x30);
  do {
    iVar5 = 3;
    puVar7 = puVar3;
    do {
      while( true ) {
        iVar9 = iVar5;
        local_44 = *puVar7;
        if (*(code **)(*param_2 + 0xc) != FUN_000f4ccc + 1) break;
        iVar5 = 0;
        do {
          sVar1 = write(param_2[1],(void *)((int)&local_44 + iVar5),4 - iVar5);
          iVar5 = iVar5 + sVar1;
          if (sVar1 < 0) {
            *(undefined1 *)(param_2 + 2) = 0;
            break;
          }
        } while (iVar5 < 4);
        iVar5 = iVar9 + -1;
        puVar7 = puVar7 + 1;
        if (iVar9 + -1 == 0) goto LAB_000f6f00;
      }
      (**(code **)(*param_2 + 0xc))(param_2,&local_44);
      iVar5 = iVar9 + -1;
      puVar7 = puVar7 + 1;
    } while (iVar9 + -1 != 0);
LAB_000f6f00:
    puVar3 = puVar3 + 3;
  } while ((undefined4 *)(param_1 + 0x54) != puVar3);
  puVar7 = (undefined4 *)(param_1 + 0x24);
  do {
    puVar8 = puVar7 + 1;
    local_40 = *puVar7;
    if (*(code **)(*param_2 + 0xc) == FUN_000f4ccc + 1) {
      iVar5 = 0;
      do {
        sVar1 = write(param_2[1],(void *)((int)&local_40 + iVar5),4 - iVar5);
        iVar5 = iVar5 + sVar1;
        if (sVar1 < 0) {
          *(char *)(param_2 + 2) = (char)iVar9 + -1;
          break;
        }
      } while (iVar5 < 4);
    }
    else {
      (**(code **)(*param_2 + 0xc))(param_2,&local_40);
    }
    puVar7 = puVar8;
  } while ((undefined4 *)(param_1 + 0x30) != puVar8);
  do {
    puVar7 = puVar3 + 1;
    local_48 = *puVar3;
    if (*(code **)(*param_2 + 0xc) == FUN_000f4ccc + 1) {
      iVar5 = 0;
      do {
        sVar1 = write(param_2[1],(void *)((int)&local_48 + iVar5),4 - iVar5);
        iVar5 = iVar5 + sVar1;
        if (sVar1 < 0) {
          *(undefined1 *)(param_2 + 2) = 0;
          break;
        }
      } while (iVar5 < 4);
    }
    else {
      (**(code **)(*param_2 + 0xc))(param_2,&local_48);
    }
    puVar3 = puVar7;
  } while (puVar7 != (undefined4 *)(param_1 + 0x5c));
  local_4c = *(undefined4 *)(param_1 + 0x5c);
  if (*(code **)(*param_2 + 0xc) == FUN_000f4ccc + 1) {
    iVar5 = 0;
    do {
      sVar1 = write(param_2[1],(void *)((int)local_30 + iVar5 + -0x1c),4 - iVar5);
      iVar5 = iVar5 + sVar1;
      if (sVar1 < 0) {
        *(undefined1 *)(param_2 + 2) = 0;
        break;
      }
    } while (iVar5 < 4);
  }
  else {
    (**(code **)(*param_2 + 0xc))(param_2,&local_4c);
  }
  puVar3 = (undefined4 *)(param_1 + 0x60);
  do {
    puVar7 = puVar3 + 1;
    local_50 = *puVar3;
    if (*(code **)(*param_2 + 0xc) == FUN_000f4ccc + 1) {
      iVar5 = 0;
      do {
        sVar1 = write(param_2[1],(void *)((int)&local_50 + iVar5),4 - iVar5);
        iVar5 = iVar5 + sVar1;
        if (sVar1 < 0) {
          *(undefined1 *)(param_2 + 2) = 0;
          break;
        }
      } while (iVar5 < 4);
    }
    else {
      (**(code **)(*param_2 + 0xc))(param_2,&local_50);
    }
    puVar3 = puVar7;
  } while ((undefined4 *)(param_1 + 0x68) != puVar7);
  local_54 = *(undefined4 *)(param_1 + 0x68);
  if (*(code **)(*param_2 + 0xc) == FUN_000f4ccc + 1) {
    iVar5 = 0;
    do {
      sVar1 = write(param_2[1],(void *)((int)local_30 + iVar5 + -0x24),4 - iVar5);
      iVar5 = iVar5 + sVar1;
      if (sVar1 < 0) {
        *(undefined1 *)(param_2 + 2) = 0;
        break;
      }
    } while (iVar5 < 4);
  }
  else {
    (**(code **)(*param_2 + 0xc))(param_2,&local_54);
  }
  local_34 = CONCAT31(local_34._1_3_,*(undefined1 *)(param_1 + 0x6c));
  if (*(code **)(*param_2 + 4) == (code *)&LAB_000f4c64_1) {
    do {
      sVar1 = write(param_2[1],&local_34,1);
      if (sVar1 < 0) {
        *(undefined1 *)(param_2 + 2) = 0;
        break;
      }
    } while (sVar1 == 0);
  }
  else {
    (**(code **)(*param_2 + 4))(param_2,&local_34,1);
  }
  local_34 = *(undefined4 *)(param_1 + 0x74);
  if (*(code **)(*param_2 + 0xc) == FUN_000f4ccc + 1) {
    iVar5 = 0;
    do {
      sVar1 = write(param_2[1],(void *)((int)&local_34 + iVar5),4 - iVar5);
      iVar5 = iVar5 + sVar1;
      if (sVar1 < 0) {
        *(undefined1 *)(param_2 + 2) = 0;
        puVar3 = (undefined4 *)*param_2;
        pcVar4 = (code *)*puVar3;
        goto joined_r0x000f7122;
      }
    } while (iVar5 < 4);
  }
  else {
    (**(code **)(*param_2 + 0xc))(param_2,&local_34);
  }
  puVar3 = (undefined4 *)*param_2;
  pcVar4 = (code *)*puVar3;
joined_r0x000f7122:
  if (pcVar4 == (code *)&LAB_000f4148_1) {
    if ((char)param_2[2] == '\0') goto LAB_000f7072;
  }
  else {
    iVar5 = (*pcVar4)(param_2);
    puVar3 = (undefined4 *)*param_2;
    if (iVar5 == 0) goto LAB_000f7072;
  }
  iVar9 = *(int *)(param_1 + 0x70);
  iVar5 = *(int *)(param_1 + 0x74);
  if ((code *)puVar3[1] == (code *)&LAB_000f4c64_1) {
    if (iVar5 < 1) goto LAB_000f7072;
    iVar6 = 0;
    do {
      sVar1 = write(param_2[1],(void *)(iVar9 + iVar6),iVar5 - iVar6);
      iVar6 = iVar6 + sVar1;
      if (sVar1 < 0) {
        *(undefined1 *)(param_2 + 2) = 0;
        pcVar4 = *(code **)*param_2;
        goto joined_r0x000f7162;
      }
    } while (iVar6 < iVar5);
  }
  else {
    (*(code *)puVar3[1])(param_2,iVar9,iVar5);
  }
  puVar3 = (undefined4 *)*param_2;
LAB_000f7072:
  pcVar4 = (code *)*puVar3;
joined_r0x000f7162:
  if (pcVar4 == (code *)&LAB_000f4148_1) {
    pcVar4 = (code *)&LAB_000f4148_1;
  }
  else {
    (*pcVar4)(param_2);
    pcVar4 = *(code **)*param_2;
  }
  if (pcVar4 == (code *)&LAB_000f4148_1) {
    return (uint)*(byte *)(param_2 + 2);
  }
  uVar2 = (*pcVar4)(param_2);
  return uVar2;
}

