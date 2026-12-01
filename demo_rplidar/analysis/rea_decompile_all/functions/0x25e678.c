// rea decompile_all
// name: FUN_0025e678
// address: 0x25e678
// body: available
// range: 0x25e678-0x25e689 inclusive
// range: 0x25e698-0x25e717 inclusive
// range: 0x2635a8-0x2635fd inclusive
// range: 0x263604-0x263667 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x25e6f0 to 0x263524 FUN_00263524 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2635f4 to 0x25bdec FUN_0025bdec (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0025e678(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4,uint param_5,
            uint param_6)

{
  uint uVar1;
  int iVar2;
  uint extraout_r2;
  int extraout_r3;
  bool bVar3;
  undefined8 uVar4;
  
  switch(param_2) {
  case 0:
    uVar1 = param_3 + param_5;
    param_4 = param_4 + param_6 + CARRY4(param_3,param_5);
    break;
  case 1:
    uVar1 = param_3 - param_5;
    param_4 = (param_4 - param_6) - (uint)(param_3 < param_5);
    break;
  case 2:
    uVar1 = (uint)((ulonglong)param_3 * (ulonglong)param_5);
    param_4 = (int)((ulonglong)param_3 * (ulonglong)param_5 >> 0x20) +
              param_5 * param_4 + param_3 * param_6;
    break;
  case 3:
    if (param_6 + (0xfffffffe < param_5) == 0 && param_5 + 1 < 2) {
      if (param_5 == 0 && param_6 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0025bdec(param_1,"attempt to perform \'n%%0\'",param_5 + 1,0,param_4);
      }
      uVar1 = 0;
      iVar2 = 0;
    }
    else {
      __aeabi_ldivmod(param_3,param_4,param_5,param_6);
      uVar1 = extraout_r2;
      iVar2 = extraout_r3;
      if ((extraout_r2 != 0 || extraout_r3 != 0) && ((int)(param_4 ^ param_6) < 0)) {
        return CONCAT44(extraout_r3 + param_6 + (uint)CARRY4(extraout_r2,param_5),
                        extraout_r2 + param_5);
      }
    }
    return CONCAT44(iVar2,uVar1);
  default:
    uVar1 = 0;
    param_4 = 0;
    break;
  case 6:
    uVar4 = FUN_00263524(param_1,param_2,param_3,param_4);
    return uVar4;
  case 7:
    uVar1 = param_3 & param_5;
    param_4 = param_4 & param_6;
    break;
  case 8:
    uVar1 = param_3 | param_5;
    param_4 = param_4 | param_6;
    break;
  case 9:
    uVar1 = param_3 ^ param_5;
    param_4 = param_4 ^ param_6;
    break;
  case 0xb:
    bVar3 = param_5 != 0;
    param_5 = -param_5;
    param_6 = -param_6 - (uint)bVar3;
  case 10:
    if ((int)param_6 < 0) {
      if ((int)((param_6 + 1) - (uint)(param_5 < 0xffffffc1)) < 0 ==
          (SBORROW4(param_6,-1) != SBORROW4(param_6 + 1,(uint)(param_5 < 0xffffffc1)))) {
        uVar1 = -param_5;
        return CONCAT44(param_4 >> (uVar1 & 0xff),
                        param_3 >> (uVar1 & 0xff) | param_4 << (param_5 + 0x20 & 0xff) |
                        param_4 >> (uVar1 - 0x20 & 0xff));
      }
    }
    else if ((int)param_6 < (int)(uint)(param_5 < 0x40)) {
      return CONCAT44(param_4 << (param_5 & 0xff) | param_3 << (param_5 - 0x20 & 0xff) |
                      param_3 >> (0x20 - param_5 & 0xff),param_3 << (param_5 & 0xff));
    }
    return 0;
  case 0xc:
    uVar1 = -param_3;
    param_4 = -param_4 - (uint)(param_3 != 0);
    break;
  case 0xd:
    uVar1 = ~param_3;
    param_4 = ~param_4;
  }
  return CONCAT44(param_4,uVar1);
}

