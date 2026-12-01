// rea decompile_all
// name: FUN_000fa1a8
// address: 0xfa1a8
// body: available
// range: 0xfa1a8-0xfa5a1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_000fa1a8(int param_1,int *param_2)

{
  ssize_t sVar1;
  uint uVar2;
  uint uVar3;
  code *pcVar4;
  undefined1 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined1 local_4d;
  uint local_4c [4];
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  
  if (*(code **)(*param_2 + 0xc) == FUN_000f4da4 + 1) {
    iVar6 = 0;
    do {
      sVar1 = read(param_2[1],(void *)((int)local_4c + iVar6),4 - iVar6);
      iVar6 = iVar6 + sVar1;
      if (sVar1 < 1) {
        *(undefined1 *)(param_2 + 2) = 0;
        break;
      }
    } while (iVar6 < 4);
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
     (std::__cxx11::string::resize(param_1 + 4,(char)local_4c[0]), local_4c[0] != 0)) {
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
  iVar6 = param_1 + 0x30;
  iVar9 = 0;
  FUN_000f815c(param_2,param_1 + 0x1c);
  do {
    iVar10 = 0;
    iVar8 = (int)local_4c + iVar9;
    do {
      while (*(code **)(*param_2 + 0xc) == FUN_000f4da4 + 1) {
        iVar7 = 0;
        do {
          sVar1 = read(param_2[1],(void *)(iVar8 + iVar7),4 - iVar7);
          iVar7 = iVar7 + sVar1;
          if (sVar1 < 1) {
            *(undefined1 *)(param_2 + 2) = 0;
            break;
          }
        } while (iVar7 < 4);
        iVar10 = iVar10 + 1;
        iVar8 = iVar8 + 4;
        if (iVar10 == 3) goto LAB_000fa256;
      }
      iVar10 = iVar10 + 1;
      (**(code **)(*param_2 + 0xc))(param_2,iVar8);
      iVar8 = iVar8 + 4;
    } while (iVar10 != 3);
LAB_000fa256:
    iVar9 = iVar9 + 0xc;
  } while (iVar9 != 0x24);
  *(uint *)(param_1 + 0x34) = local_4c[1];
  *(uint *)(param_1 + 0x38) = local_4c[2];
  *(uint *)(param_1 + 0x3c) = local_4c[3];
  *(undefined4 *)(param_1 + 0x40) = local_3c;
  *(uint *)(param_1 + 0x30) = local_4c[0];
  *(undefined4 *)(param_1 + 0x44) = local_38;
  *(undefined4 *)(param_1 + 0x48) = local_34;
  *(undefined4 *)(param_1 + 0x4c) = local_30;
  *(undefined4 *)(param_1 + 0x50) = local_2c;
  FUN_000fa0a0(iVar6);
  iVar9 = param_1 + 0x24;
  do {
    while (*(code **)(*param_2 + 0xc) == FUN_000f4da4 + 1) {
      iVar10 = 0;
      do {
        sVar1 = read(param_2[1],(void *)(iVar9 + iVar10),4 - iVar10);
        iVar10 = iVar10 + sVar1;
        if (sVar1 < 1) {
          *(undefined1 *)(param_2 + 2) = 0;
          break;
        }
      } while (iVar10 < 4);
      iVar9 = iVar9 + 4;
      if (iVar6 == iVar9) goto LAB_000fa2c4;
    }
    iVar10 = iVar9 + 4;
    (**(code **)(*param_2 + 0xc))(param_2,iVar9);
    iVar9 = iVar10;
  } while (iVar6 != iVar10);
LAB_000fa2c4:
  iVar6 = param_1 + 0x54;
  iVar9 = param_1 + 0x5c;
  do {
    if (*(code **)(*param_2 + 0xc) == FUN_000f4da4 + 1) {
      iVar10 = 0;
      do {
        sVar1 = read(param_2[1],(void *)(iVar6 + iVar10),4 - iVar10);
        iVar10 = iVar10 + sVar1;
        if (sVar1 < 1) {
          *(undefined1 *)(param_2 + 2) = 0;
          break;
        }
      } while (iVar10 < 4);
    }
    else {
      (**(code **)(*param_2 + 0xc))(param_2,iVar6);
    }
    iVar6 = iVar6 + 4;
  } while (iVar9 != iVar6);
  if (*(code **)(*param_2 + 0xc) == FUN_000f4da4 + 1) {
    iVar6 = 0;
    do {
      sVar1 = read(param_2[1],(void *)(iVar9 + iVar6),4 - iVar6);
      iVar6 = iVar6 + sVar1;
      if (sVar1 < 1) {
        *(undefined1 *)(param_2 + 2) = 0;
        break;
      }
    } while (iVar6 < 4);
  }
  else {
    (**(code **)(*param_2 + 0xc))(param_2,iVar9);
  }
  iVar6 = param_1 + 0x60;
  iVar9 = param_1 + 0x68;
  do {
    if (*(code **)(*param_2 + 0xc) == FUN_000f4da4 + 1) {
      iVar10 = 0;
      do {
        sVar1 = read(param_2[1],(void *)(iVar6 + iVar10),4 - iVar10);
        iVar10 = iVar10 + sVar1;
        if (sVar1 < 1) {
          *(undefined1 *)(param_2 + 2) = 0;
          break;
        }
      } while (iVar10 < 4);
    }
    else {
      (**(code **)(*param_2 + 0xc))(param_2,iVar6);
    }
    iVar6 = iVar6 + 4;
  } while (iVar9 != iVar6);
  if (*(code **)(*param_2 + 0xc) == FUN_000f4da4 + 1) {
    iVar6 = 0;
    do {
      sVar1 = read(param_2[1],(void *)(iVar9 + iVar6),4 - iVar6);
      iVar6 = iVar6 + sVar1;
      if (sVar1 < 1) {
        *(undefined1 *)(param_2 + 2) = 0;
        break;
      }
    } while (iVar6 < 4);
  }
  else {
    (**(code **)(*param_2 + 0xc))(param_2,iVar9);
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
  pcVar4 = *(code **)(*param_2 + 0xc);
  if ((local_4c[0] & 0xff) != 0) {
    uVar5 = 1;
  }
  *(undefined1 *)(param_1 + 0x6c) = uVar5;
  if (pcVar4 == FUN_000f4da4 + 1) {
    iVar6 = 0;
    do {
      sVar1 = read(param_2[1],(void *)((int)local_4c + iVar6),4 - iVar6);
      iVar6 = iVar6 + sVar1;
      if (sVar1 < 1) {
        *(undefined1 *)(param_2 + 2) = 0;
        pcVar4 = *(code **)*param_2;
        if (pcVar4 != (code *)&LAB_000f4144_1) goto LAB_000fa55c;
        goto LAB_000fa3e2;
      }
    } while (iVar6 < 4);
  }
  else {
    (*pcVar4)(param_2,local_4c);
  }
  pcVar4 = *(code **)*param_2;
  if (pcVar4 == (code *)&LAB_000f4144_1) {
LAB_000fa3e2:
    uVar2 = (uint)*(byte *)(param_2 + 2);
  }
  else {
LAB_000fa55c:
    uVar2 = (*pcVar4)(param_2);
  }
  if ((uVar2 != 0) &&
     (std::__cxx11::string::resize(param_1 + 0x70,(char)local_4c[0]), local_4c[0] != 0)) {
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

