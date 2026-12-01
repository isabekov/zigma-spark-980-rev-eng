// rea decompile_all
// name: FUN_0026fc30
// address: 0x26fc30
// body: available
// range: 0x26fc30-0x26fcd1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0026fc30(short *param_1,uint param_2,undefined4 param_3,undefined4 param_4,int param_5,
                 uint param_6,int *param_7,double *param_8)

{
  undefined2 uVar1;
  short *psVar3;
  short *psVar2;
  int iVar4;
  undefined2 *puVar5;
  undefined2 *puVar6;
  int iVar7;
  uint in_fpscr;
  double dVar8;
  int iVar9;
  double dVar10;
  float fVar11;
  
  dVar10 = *param_8;
  dVar8 = param_8[1];
  iVar4 = *param_7;
  if (param_7[1] != 0) {
    if (0 < iVar4) {
      iVar7 = param_7[1] + -1;
      puVar6 = (undefined2 *)(param_5 + -2);
      do {
        psVar2 = param_1;
        puVar5 = puVar6;
        do {
          psVar3 = psVar2 + 1;
          fVar11 = (float)VectorSignedToFloat((int)*psVar2,(byte)(in_fpscr >> 0x16) & 3);
          iVar9 = VectorFloatToSigned((double)((float)dVar8 + fVar11 * (float)dVar10),
                                      (byte)(in_fpscr >> 0x16) & 3);
          uVar1 = (undefined2)iVar9;
          if (0xffff < iVar9 + 0x8000U) {
            if (iVar9 < 1) {
              uVar1 = 0x8000;
            }
            else {
              uVar1 = 0x7fff;
            }
          }
          puVar5 = puVar5 + 1;
          *puVar5 = uVar1;
          psVar2 = psVar3;
        } while (param_1 + iVar4 != psVar3);
        iVar7 = iVar7 + -1;
        param_1 = (short *)((int)param_1 + (param_2 & 0xfffffffe));
        puVar6 = (undefined2 *)((int)puVar6 + (param_6 & 0xfffffffe));
      } while (iVar7 != -1);
      return;
    }
  }
  return;
}

