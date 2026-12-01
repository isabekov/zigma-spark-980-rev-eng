// rea decompile_all
// name: FUN_0023ec20
// address: 0x23ec20
// body: available
// range: 0x23ec20-0x23ed47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x23ed44 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_0023ec20(undefined4 *param_1,int param_2,int param_3,int *param_4)

{
  undefined4 *__s;
  int *piVar1;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *local_34;
  char local_30 [4];
  uint local_2c;
  
  std::__detail::_Prime_rehash_policy::_M_need_rehash((uint)local_30,(uint)(param_1 + 4),param_1[1])
  ;
  if (local_30[0] == '\0') {
    __s = (undefined4 *)*param_1;
    piVar2 = (int *)__s[param_2];
    puVar3 = __s + param_2;
    param_4[7] = param_3;
  }
  else {
    if (local_2c == 1) {
      __s = param_1 + 6;
      *__s = 0;
    }
    else {
      if (0x3fffffff < local_2c) {
                    /* WARNING: Subroutine does not return */
        std::__throw_bad_alloc();
      }
      __s = operator_new(local_2c << 2);
      memset(__s,0,local_2c << 2);
    }
    local_34 = param_1 + 6;
    piVar2 = (int *)param_1[2];
    param_1[2] = 0;
    if (piVar2 != (int *)0x0) {
      iVar4 = 0;
      do {
        while( true ) {
          __aeabi_uidivmod(piVar2[7],local_2c);
          piVar1 = (int *)*piVar2;
          if ((int *)__s[extraout_r1] == (int *)0x0) break;
          *piVar2 = *(int *)__s[extraout_r1];
          *(int **)__s[extraout_r1] = piVar2;
LAB_0023ec9a:
          piVar2 = piVar1;
          if (piVar1 == (int *)0x0) goto LAB_0023eccc;
        }
        *piVar2 = param_1[2];
        param_1[2] = piVar2;
        __s[extraout_r1] = param_1 + 2;
        if (*piVar2 == 0) {
          iVar4 = extraout_r1;
          goto LAB_0023ec9a;
        }
        __s[iVar4] = piVar2;
        piVar2 = piVar1;
        iVar4 = extraout_r1;
      } while (piVar1 != (int *)0x0);
    }
LAB_0023eccc:
    if ((undefined4 *)*param_1 != local_34) {
      operator_delete((undefined4 *)*param_1);
    }
    param_1[1] = local_2c;
    *param_1 = __s;
    __aeabi_uidivmod(param_3,local_2c);
    piVar2 = (int *)__s[extraout_r1_00];
    puVar3 = __s + extraout_r1_00;
    param_4[7] = param_3;
    param_2 = extraout_r1_00;
  }
  if (piVar2 == (int *)0x0) {
    iVar4 = param_1[2];
    *param_4 = iVar4;
    param_1[2] = param_4;
    if (iVar4 != 0) {
      __aeabi_uidivmod(*(undefined4 *)(*param_4 + 0x1c),param_1[1]);
      __s[extraout_r1_01] = param_4;
    }
    *puVar3 = param_1 + 2;
  }
  else {
    *param_4 = *piVar2;
    *(int **)__s[param_2] = param_4;
  }
  param_1[3] = param_1[3] + 1;
  return param_4;
}

