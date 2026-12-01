// rea decompile_all
// name: FUN_00100bb8
// address: 0x100bb8
// body: available
// range: 0x100bb8-0x100c55 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00100bb8(int param_1,int param_2,float *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  if (param_2 < 1) {
    uVar5 = 0;
  }
  else {
    fVar6 = param_3[1];
    iVar4 = (param_2 + -1) * 8;
    uVar5 = 0;
    iVar2 = param_1 + 0x34;
    iVar1 = 0;
    fVar7 = *(float *)(param_1 + iVar4 + 4);
    do {
      fVar8 = *(float *)(iVar2 + -0x30);
      HintPreloadData(iVar2);
      if ((((fVar8 <= fVar6) && (fVar6 < fVar7)) || ((fVar7 <= fVar6 && (fVar6 < fVar8)))) &&
         (*param_3 <
          ((*(float *)(param_1 + iVar4) - *(float *)(iVar2 + -0x34)) * (fVar6 - fVar8)) /
          (fVar7 - fVar8) + *(float *)(iVar2 + -0x34))) {
        uVar5 = uVar5 ^ 1;
      }
      iVar3 = iVar1 + 1;
      iVar4 = iVar1 << 3;
      iVar2 = iVar2 + 8;
      iVar1 = iVar3;
      fVar7 = fVar8;
    } while (param_2 != iVar3);
  }
  return uVar5;
}

