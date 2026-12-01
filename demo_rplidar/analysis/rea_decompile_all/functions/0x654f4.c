// rea decompile_all
// name: FUN_000654f4
// address: 0x654f4
// body: available
// range: 0x654f4-0x655ed inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x655dc to 0x6540c FUN_0006540c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000654f4(undefined4 param_1,float *param_2)

{
  float fVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  fVar8 = -3.4028235e+38;
  fVar9 = -3.4028235e+38;
  if ((int)param_2[1] < 1) {
    fVar3 = 3.4028235e+38;
    fVar10 = fVar3;
    fVar9 = fVar8;
  }
  else {
    fVar3 = 3.4028235e+38;
    fVar1 = 0.0;
    fVar10 = 3.4028235e+38;
    pfVar2 = param_2;
    do {
      fVar4 = pfVar2[2];
      fVar5 = pfVar2[3];
      fVar1 = (float)((int)fVar1 + 1);
      fVar6 = pfVar2[4];
      fVar7 = pfVar2[5];
      if (fVar4 < fVar10) {
        fVar10 = fVar4;
      }
      if (fVar8 < fVar4) {
        fVar8 = fVar4;
      }
      if (fVar5 < fVar3) {
        fVar3 = fVar5;
      }
      if (fVar9 < fVar5) {
        fVar9 = fVar5;
      }
      if (fVar6 < fVar10) {
        fVar10 = fVar6;
      }
      if (fVar8 < fVar6) {
        fVar8 = fVar6;
      }
      if (fVar7 < fVar3) {
        fVar3 = fVar7;
      }
      if (fVar9 < fVar7) {
        fVar9 = fVar7;
      }
      pfVar2 = pfVar2 + 5;
    } while (fVar1 != param_2[1]);
  }
  FUN_000651f4(fVar10,fVar9,fVar8 - fVar10,fVar9 - fVar3,param_1,0,*param_2);
  FUN_0006540c(fVar10,fVar9,fVar8 - fVar10,fVar9 - fVar3,param_1);
  return;
}

