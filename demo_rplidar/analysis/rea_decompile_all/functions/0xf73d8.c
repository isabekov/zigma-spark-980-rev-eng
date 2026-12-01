// rea decompile_all
// name: FUN_000f73d8
// address: 0xf73d8
// body: available
// range: 0xf73d8-0xf7585 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_000f73d8(int *param_1,undefined4 *param_2)

{
  ssize_t sVar1;
  uint uVar2;
  undefined4 *puVar3;
  code *pcVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined2 local_2e;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  local_28 = *param_2;
  if (*(code **)(*param_1 + 0xc) == FUN_000f4ccc + 1) {
    iVar5 = 0;
    do {
      sVar1 = write(param_1[1],(void *)((int)&local_28 + iVar5),4 - iVar5);
      iVar5 = iVar5 + sVar1;
      if (sVar1 < 0) {
        *(undefined1 *)(param_1 + 2) = 0;
        break;
      }
    } while (iVar5 < 4);
  }
  else {
    (**(code **)(*param_1 + 0xc))(param_1,&local_28);
  }
  local_2c = param_2[1];
  if (*(code **)(*param_1 + 0xc) == FUN_000f4ccc + 1) {
    iVar5 = 0;
    do {
      sVar1 = write(param_1[1],(void *)((int)&local_2c + iVar5),4 - iVar5);
      iVar5 = iVar5 + sVar1;
      if (sVar1 < 0) {
        *(undefined1 *)(param_1 + 2) = 0;
        break;
      }
    } while (iVar5 < 4);
  }
  else {
    (**(code **)(*param_1 + 0xc))(param_1,&local_2c);
  }
  local_2e = *(undefined2 *)(param_2 + 2);
  if (*(code **)(*param_1 + 0x10) == FUN_000f4d04 + 1) {
    iVar5 = 0;
    do {
      sVar1 = write(param_1[1],(void *)((int)&local_2e + iVar5),2 - iVar5);
      iVar5 = iVar5 + sVar1;
      if (sVar1 < 0) {
        *(undefined1 *)(param_1 + 2) = 0;
        break;
      }
    } while (iVar5 < 2);
  }
  else {
    (**(code **)(*param_1 + 0x10))(param_1,&local_2e);
  }
  local_24 = CONCAT31(local_24._1_3_,*(undefined1 *)((int)param_2 + 10));
  if (*(code **)(*param_1 + 4) == (code *)&LAB_000f4c64_1) {
    do {
      sVar1 = write(param_1[1],&local_24,1);
      if (sVar1 < 0) {
        *(undefined1 *)(param_1 + 2) = 0;
        break;
      }
    } while (sVar1 == 0);
  }
  else {
    (**(code **)(*param_1 + 4))(param_1,&local_24,1);
  }
  local_24 = param_2[4];
  if (*(code **)(*param_1 + 0xc) == FUN_000f4ccc + 1) {
    iVar5 = 0;
    do {
      sVar1 = write(param_1[1],(void *)((int)&local_24 + iVar5),4 - iVar5);
      iVar5 = iVar5 + sVar1;
      if (sVar1 < 0) {
        *(undefined1 *)(param_1 + 2) = 0;
        break;
      }
    } while (iVar5 < 4);
  }
  else {
    (**(code **)(*param_1 + 0xc))(param_1,&local_24);
  }
  puVar3 = (undefined4 *)*param_1;
  if ((code *)*puVar3 == (code *)&LAB_000f4148_1) {
    uVar2 = (uint)*(byte *)(param_1 + 2);
  }
  else {
    uVar2 = (*(code *)*puVar3)(param_1);
    puVar3 = (undefined4 *)*param_1;
  }
  if (uVar2 != 0) {
    iVar7 = param_2[3];
    iVar5 = param_2[4];
    if ((code *)puVar3[1] == (code *)&LAB_000f4c64_1) {
      if (iVar5 < 1) goto LAB_000f74cc;
      iVar6 = 0;
      do {
        sVar1 = write(param_1[1],(void *)(iVar7 + iVar6),iVar5 - iVar6);
        iVar6 = iVar6 + sVar1;
        if (sVar1 < 0) {
          *(undefined1 *)(param_1 + 2) = 0;
          pcVar4 = *(code **)*param_1;
          goto joined_r0x000f7530;
        }
      } while (iVar6 < iVar5);
    }
    else {
      (*(code *)puVar3[1])(param_1,iVar7,iVar5);
    }
    puVar3 = (undefined4 *)*param_1;
  }
LAB_000f74cc:
  pcVar4 = (code *)*puVar3;
joined_r0x000f7530:
  if (pcVar4 == (code *)&LAB_000f4148_1) {
    pcVar4 = (code *)&LAB_000f4148_1;
  }
  else {
    (*pcVar4)(param_1);
    pcVar4 = *(code **)*param_1;
  }
  if (pcVar4 == (code *)&LAB_000f4148_1) {
    return (uint)*(byte *)(param_1 + 2);
  }
  uVar2 = (*pcVar4)(param_1);
  return uVar2;
}

