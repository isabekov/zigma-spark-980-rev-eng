// rea decompile_all
// name: FUN_000f5268
// address: 0xf5268
// body: available
// range: 0xf5268-0xf5345 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_000f5268(int param_1,int *param_2)

{
  ssize_t sVar1;
  uint uVar2;
  int iVar3;
  undefined1 local_25;
  undefined2 local_24;
  undefined2 local_22 [3];
  
  local_22[0] = *(undefined2 *)(param_1 + 4);
  if (*(code **)(*param_2 + 0x10) == FUN_000f4d04 + 1) {
    iVar3 = 0;
    do {
      sVar1 = write(param_2[1],(void *)((int)local_22 + iVar3),2 - iVar3);
      iVar3 = iVar3 + sVar1;
      if (sVar1 < 0) {
        *(undefined1 *)(param_2 + 2) = 0;
        break;
      }
    } while (iVar3 < 2);
  }
  else {
    (**(code **)(*param_2 + 0x10))(param_2,local_22);
  }
  local_24 = *(undefined2 *)(param_1 + 6);
  if (*(code **)(*param_2 + 0x10) == FUN_000f4d04 + 1) {
    iVar3 = 0;
    do {
      sVar1 = write(param_2[1],(void *)((int)local_22 + iVar3 + -2),2 - iVar3);
      iVar3 = iVar3 + sVar1;
      if (sVar1 < 0) {
        *(undefined1 *)(param_2 + 2) = 0;
        break;
      }
    } while (iVar3 < 2);
  }
  else {
    (**(code **)(*param_2 + 0x10))(param_2,&local_24);
  }
  local_25 = *(undefined1 *)(param_1 + 8);
  if (*(code **)(*param_2 + 4) == (code *)&LAB_000f4c64_1) {
    do {
      sVar1 = write(param_2[1],&local_25,1);
      if (sVar1 < 0) {
        *(undefined1 *)(param_2 + 2) = 0;
        break;
      }
    } while (sVar1 == 0);
  }
  else {
    (**(code **)(*param_2 + 4))(param_2,&local_25,1);
  }
  if (*(code **)*param_2 == (code *)&LAB_000f4148_1) {
    return (uint)*(byte *)(param_2 + 2);
  }
  uVar2 = (**(code **)*param_2)(param_2);
  return uVar2;
}

