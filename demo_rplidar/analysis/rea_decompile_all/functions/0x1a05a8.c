// rea decompile_all
// name: FUN_001a05a8
// address: 0x1a05a8
// body: available
// range: 0x1a05a8-0x1a06f5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001a05a8(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint local_24 [2];
  
  (**(code **)(*param_1 + 0xc))(param_1,local_24);
  iVar1 = (**(code **)*param_1)(param_1);
  if (iVar1 != 0) {
    iVar1 = param_2[1] - *param_2 >> 2;
    uVar3 = iVar1 * -0x49249249;
    if (uVar3 < local_24[0]) {
      FUN_001a02a4(param_2,local_24[0] + iVar1 * 0x49249249);
    }
    else if (local_24[0] < uVar3) {
      param_2[1] = *param_2 + local_24[0] * 0x1c;
    }
    if (local_24[0] != 0) {
      iVar1 = 0;
      uVar3 = 0;
      do {
        uVar3 = uVar3 + 1;
        iVar2 = (**(code **)*param_1)(param_1);
        if (iVar2 == 0) break;
        iVar2 = *param_2 + iVar1;
        iVar1 = iVar1 + 0x1c;
        (**(code **)(*param_1 + 0x10))(param_1,iVar2);
        (**(code **)(*param_1 + 0x10))(param_1,iVar2 + 2);
        FUN_000f7db0(param_1,iVar2 + 4);
      } while (uVar3 < local_24[0]);
    }
  }
  (**(code **)(*param_1 + 0xc))(param_1,local_24);
  iVar1 = (**(code **)*param_1)(param_1);
  if (iVar1 != 0) {
    iVar1 = param_2[4] - param_2[3] >> 1;
    uVar3 = iVar1 * -0x55555555;
    if (uVar3 < local_24[0]) {
      FUN_001a04c0(param_2 + 3,local_24[0] + iVar1 * 0x55555555);
    }
    else if (local_24[0] < uVar3) {
      param_2[4] = param_2[3] + local_24[0] * 6;
    }
    if (local_24[0] != 0) {
      iVar1 = 0;
      uVar3 = 0;
      do {
        uVar3 = uVar3 + 1;
        iVar2 = (**(code **)*param_1)(param_1);
        if (iVar2 == 0) break;
        iVar2 = param_2[3] + iVar1;
        iVar1 = iVar1 + 6;
        (**(code **)(*param_1 + 0x10))(param_1,iVar2);
        (**(code **)(*param_1 + 0x10))(param_1,iVar2 + 2);
        (**(code **)(*param_1 + 0x10))(param_1,iVar2 + 4);
      } while (uVar3 < local_24[0]);
    }
  }
  (**(code **)(*param_1 + 0x10))(param_1,param_2 + 6);
  (**(code **)(*param_1 + 0xc))(param_1,param_2 + 7);
  return;
}

