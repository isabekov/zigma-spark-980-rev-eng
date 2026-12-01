// rea decompile_all
// name: FUN_0025dc70
// address: 0x25dc70
// body: available
// range: 0x25dc70-0x25dd1d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0025dc70(undefined4 param_1,int param_2,int param_3)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  
  if (param_2 == param_3) {
    return;
  }
  do {
    piVar2 = *(int **)(param_2 + 0x10);
    uVar6 = *(uint *)(param_2 + 8);
    piVar4 = (int *)((0x20 << *(sbyte *)(param_2 + 7)) + (int)piVar2);
    if (uVar6 != 0) {
      uVar3 = 0;
      do {
        iVar5 = *(int *)(param_2 + 0xc) + uVar3 * 0x10;
        uVar1 = *(uint *)(iVar5 + 8);
        if ((int)(uVar1 << 0x19) < 0) {
          if ((uVar1 & 0xf) == 4) {
            uVar1 = FUN_0025d688(param_1);
            uVar6 = *(uint *)(param_2 + 8);
          }
          else {
            uVar1 = *(byte *)(*(int *)(*(int *)(param_2 + 0xc) + uVar3 * 0x10) + 5) & 3;
          }
          if (uVar1 != 0) {
            *(undefined4 *)(iVar5 + 8) = 0;
          }
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 < uVar6);
      piVar2 = *(int **)(param_2 + 0x10);
    }
    for (; piVar2 < piVar4; piVar2 = piVar2 + 8) {
      uVar6 = piVar2[2];
      if ((uVar6 != 0) && ((int)(uVar6 << 0x19) < 0)) {
        if ((uVar6 & 0xf) == 4) {
          uVar6 = FUN_0025d688(param_1);
        }
        else {
          uVar6 = *(byte *)(*piVar2 + 5) & 3;
        }
        if ((uVar6 != 0) && (piVar2[2] = 0, piVar2[6] << 0x19 < 0)) {
          FUN_0025d678(piVar2);
        }
      }
    }
    param_2 = *(int *)(param_2 + 0x1c);
  } while (param_3 != param_2);
  return;
}

