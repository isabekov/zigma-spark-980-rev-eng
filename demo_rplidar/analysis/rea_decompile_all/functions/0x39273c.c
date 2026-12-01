// rea decompile_all
// name: FUN_0039273c
// address: 0x39273c
// body: available
// range: 0x39273c-0x3928e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3928a6 to 0x3925e4 FUN_003925e4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0039273c(undefined4 param_1,undefined4 param_2,byte *param_3,int param_4)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  
  iVar4 = 0;
  iVar5 = 0;
  iVar3 = 0;
  piVar2 = &DAT_00414094;
  uVar6 = 0x10000;
  do {
    if (((((uint)param_3[0x55] * 0x10000 + (uint)param_3[0x54] * 0x1000000 + (uint)param_3[0x57] +
           (uint)param_3[0x56] * 0x100 == piVar2[3]) &&
         ((uint)param_3[0x59] * 0x10000 + (uint)param_3[0x58] * 0x1000000 + (uint)param_3[0x5b] +
          (uint)param_3[0x5a] * 0x100 == piVar2[4])) &&
        ((uint)param_3[0x5d] * 0x10000 + (uint)param_3[0x5c] * 0x1000000 + (uint)param_3[0x5f] +
         (uint)param_3[0x5e] * 0x100 == piVar2[5])) &&
       ((uint)param_3[0x61] * 0x10000 + (uint)param_3[0x60] * 0x1000000 + (uint)param_3[99] +
        (uint)param_3[0x62] * 0x100 == piVar2[6])) {
      if (iVar5 == 0) {
        iVar5 = (uint)param_3[1] * 0x10000 + (uint)*param_3 * 0x1000000 + (uint)param_3[3] +
                (uint)param_3[2] * 0x100;
        uVar6 = (uint)param_3[0x41] * 0x10000 + (uint)param_3[0x40] * 0x1000000 +
                (uint)param_3[0x43] + (uint)param_3[0x42] * 0x100;
      }
      if ((piVar2[2] == iVar5) && (*(ushort *)((int)piVar2 + 0x1e) == uVar6)) {
        if (param_4 == 0) {
          uVar1 = FUN_003aaf64(0,0,0);
          param_4 = FUN_003aaf64(uVar1,param_3,iVar5);
        }
        if (*piVar2 == param_4) {
          if (iVar4 == 0) {
            uVar1 = FUN_003ab508(0,0,0);
            iVar4 = FUN_003ab508(uVar1,param_3,iVar5);
          }
          if (piVar2[1] == iVar4) {
            if ((&DAT_004140b1)[iVar3 * 0x20] == '\0') {
              if ((&DAT_004140b0)[iVar3 * 0x20] == '\0') {
                FUN_00393f04(param_1,"out-of-date sRGB profile with no signature");
              }
            }
            else {
              FUN_00393f04(param_1,"known incorrect sRGB profile",2);
            }
            FUN_003925e4(param_1,param_2,
                         (uint)param_3[0x41] * 0x10000 + (uint)param_3[0x40] * 0x1000000 +
                         (uint)param_3[0x43] + (uint)param_3[0x42] * 0x100);
            return;
          }
        }
      }
      if ((char)piVar2[7] != '\0') {
        FUN_00393f24(param_1,"copyright violation: edited ICC profile ignored");
      }
    }
    iVar3 = iVar3 + 1;
    piVar2 = piVar2 + 8;
    if (iVar3 == 7) {
      return;
    }
  } while( true );
}

