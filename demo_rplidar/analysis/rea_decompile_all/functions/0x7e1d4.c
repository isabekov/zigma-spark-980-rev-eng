// rea decompile_all
// name: FUN_0007e1d4
// address: 0x7e1d4
// body: available
// range: 0x7e1d4-0x7e3c5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x7e3c2 to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0007e2b0) */
/* WARNING: Removing unreachable block (ram,0x0007e3a0) */

void FUN_0007e1d4(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 local_e8c;
  undefined4 local_e88;
  undefined4 local_e84;
  undefined4 local_e80;
  undefined4 local_e7c;
  undefined4 local_e78;
  undefined4 local_e74;
  undefined1 auStack_e38 [720];
  undefined1 auStack_b68 [1440];
  undefined1 auStack_5c8 [1444];
  
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x3ba));
  if (iVar1 == 0) {
    memcpy(auStack_b68,param_1 + 1,0x5a0);
    memcpy(auStack_5c8,param_1 + 0x169,0x5a0);
    memcpy(auStack_e38,param_1 + 0x2d1,0x2d0);
    pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x3ba));
    iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x445));
    if (iVar1 == 0) {
      iVar3 = param_1[0x443];
      iVar1 = param_1[0x444];
      pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x445));
      if (0 < iVar1) {
        FUN_00063f00(param_1,auStack_b68,auStack_e38,iVar3,iVar1);
      }
      FUN_0007db20(param_1,auStack_b68);
      FUN_00079348(param_1,auStack_b68);
      FUN_0007c5a0(param_1,auStack_5c8);
      if ((char)param_1[0x806] != '\0') {
        iVar1 = FUN_00068d90(param_1,auStack_5c8,0);
        local_e8c = 0;
        if (iVar1 != 0) {
          local_e8c = 0x3f800000;
        }
        if (*(code **)(*param_1 + 0xb8) == FUN_0005f510 + 1) {
          FUN_001ea608(0x19,0,&local_e8c,1);
          local_e74 = local_e8c;
          local_e84 = 0x48;
          local_e80 = 0x19;
          local_e7c = 0;
          local_e78 = 1;
          local_e88 = 0x4059;
          iVar1 = FUN_000e0208();
          uVar2 = DAT_0048f50c;
          if (iVar1 != 0) {
            iVar1 = pthread_mutex_lock((pthread_mutex_t *)&DAT_0048f3f4);
            if (iVar1 != 0) goto LAB_0007e3c2;
            FUN_000e0214(0,0,0x4059,&local_e88,0x50,uVar2);
            DAT_004a58ec = DAT_004a58ec + 1;
            pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048f3f4);
          }
        }
        else {
          (**(code **)(*param_1 + 0xb8))(param_1,0x19,0,&local_e8c,1);
        }
      }
      iVar1 = FUN_000ee444();
      if (iVar1 != 0) {
        uVar2 = FUN_000ee444();
        FUN_000ee8a0(uVar2,0x11,0,auStack_b68,0x168);
      }
      return;
    }
  }
LAB_0007e3c2:
                    /* WARNING: Subroutine does not return */
  std::__throw_system_error(iVar1);
}

