// rea decompile_all
// name: FUN_002828bc
// address: 0x2828bc
// body: available
// range: 0x2828bc-0x282953 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_002828bc(uint *param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  undefined4 uVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  
  uVar5 = *param_1;
  uVar6 = uVar5 & 7;
  bVar7 = uVar6 == param_3;
  uVar4 = uVar6 - param_3;
  if (!bVar7) {
    uVar4 = param_3;
  }
  if ((bVar7 || param_3 == 0) || (int)uVar4 < 0 != (bVar7 && SBORROW4(uVar6,param_3))) {
    param_4 = param_4 & 1;
    if ((uVar5 & 0x4000) != 0) {
      param_4 = 0;
    }
    if (param_4 == 0) {
      if (param_1[1] == 2) {
        uVar6 = param_1[2];
        uVar4 = param_1[3];
        if (((uVar6 != 1) && (uVar4 != 1)) || (uVar1 = ((uVar5 & 0xfff) >> 3) + 1, param_2 != uVar1)
           ) {
          if (param_2 != uVar4) {
            return 0xffffffff;
          }
          if ((uVar5 & 0xfff) >> 3 != 0) {
            return 0xffffffff;
          }
          uVar1 = 1;
          uVar4 = param_2;
        }
LAB_00282908:
        uVar2 = __aeabi_uidiv(uVar4 * uVar6 * uVar1);
        return uVar2;
      }
      if ((param_1[1] == 3) && ((uVar5 & 0xfff) >> 3 == 0)) {
        piVar3 = (int *)param_1[10];
        if (((param_2 == piVar3[2]) && ((*piVar3 == 1 || (piVar3[1] == 1)))) &&
           (((uVar5 & 0x4000) != 0 ||
            (*(int *)(param_1[0xb] + 4) == *(int *)(param_1[0xb] + 8) * param_2)))) {
          uVar1 = 1;
          uVar6 = piVar3[1] * *piVar3;
          uVar4 = piVar3[2];
          goto LAB_00282908;
        }
      }
    }
  }
  return 0xffffffff;
}

