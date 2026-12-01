// rea decompile_all
// name: FUN_0026feac
// address: 0x26feac
// body: available
// range: 0x26feac-0x26ff27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0026feac(float *param_1,uint param_2,undefined4 param_3,undefined4 param_4,int param_5,
                 uint param_6,int *param_7)

{
  undefined2 uVar1;
  int iVar2;
  float *pfVar3;
  undefined2 *puVar4;
  int iVar5;
  undefined2 *puVar6;
  uint in_fpscr;
  float fVar7;
  int iVar8;
  
  iVar2 = *param_7;
  if (param_7[1] != 0) {
    if (0 < iVar2) {
      iVar5 = param_7[1] + -1;
      puVar6 = (undefined2 *)(param_5 + -2);
      do {
        pfVar3 = param_1;
        puVar4 = puVar6;
        do {
          fVar7 = *pfVar3;
          pfVar3 = pfVar3 + 1;
          iVar8 = VectorFloatToSigned((double)fVar7,(byte)(in_fpscr >> 0x16) & 3);
          uVar1 = (undefined2)iVar8;
          if (0xffff < iVar8 + 0x8000U) {
            if (iVar8 < 1) {
              uVar1 = 0x8000;
            }
            else {
              uVar1 = 0x7fff;
            }
          }
          puVar4 = puVar4 + 1;
          *puVar4 = uVar1;
        } while (pfVar3 != param_1 + iVar2);
        iVar5 = iVar5 + -1;
        param_1 = (float *)((int)param_1 + (param_2 & 0xfffffffc));
        puVar6 = (undefined2 *)((int)puVar6 + (param_6 & 0xfffffffe));
      } while (iVar5 != -1);
      return;
    }
  }
  return;
}

