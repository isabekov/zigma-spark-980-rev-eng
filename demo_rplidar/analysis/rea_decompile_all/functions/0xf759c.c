// rea decompile_all
// name: FUN_000f759c
// address: 0xf759c
// body: available
// range: 0xf759c-0xf7677 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_000f759c(int param_1,int *param_2)

{
  ssize_t sVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int local_24 [2];
  
  local_24[0] = (*(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2) * 0x38e38e39;
  if (*(code **)(*param_2 + 0xc) == FUN_000f4ccc + 1) {
    iVar5 = 0;
    do {
      sVar1 = write(param_2[1],(void *)((int)local_24 + iVar5),4 - iVar5);
      iVar5 = iVar5 + sVar1;
      if (sVar1 < 0) {
        *(undefined1 *)(param_2 + 2) = 0;
        break;
      }
    } while (iVar5 < 4);
  }
  else {
    (**(code **)(*param_2 + 0xc))(param_2,local_24);
  }
  if ((*(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2) * 0x38e38e39 != 0) {
    iVar5 = 0;
    uVar3 = 0;
    do {
      if (*(code **)*param_2 == (code *)&LAB_000f4148_1) {
        uVar2 = (uint)*(byte *)(param_2 + 2);
      }
      else {
        uVar2 = (**(code **)*param_2)(param_2);
      }
      uVar3 = uVar3 + 1;
      if (uVar2 == 0) break;
      iVar4 = *(int *)(param_1 + 4) + iVar5;
      iVar5 = iVar5 + 0x24;
      FUN_000f73d8(param_2,iVar4);
    } while (uVar3 < (uint)((*(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2) * 0x38e38e39));
  }
  if (*(code **)*param_2 == (code *)&LAB_000f4148_1) {
    return (uint)*(byte *)(param_2 + 2);
  }
  uVar3 = (**(code **)*param_2)(param_2);
  return uVar3;
}

