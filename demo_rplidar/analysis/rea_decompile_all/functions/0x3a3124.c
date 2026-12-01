// rea decompile_all
// name: FUN_003a3124
// address: 0x3a3124
// body: available
// range: 0x3a3124-0x3a32cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x3a327c to 0x393b74 FUN_00393b74 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3a32b8 to 0x393e54 FUN_00393e54 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x3a32c2 to 0x393e54 FUN_00393e54 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x3a32cc to 0x393e54 FUN_00393e54 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003a3124(int param_1,int param_2,char *param_3,undefined4 param_4,undefined4 param_5,
                 uint param_6,uint param_7,char *param_8,undefined4 *param_9)

{
  undefined4 *puVar1;
  size_t sVar2;
  size_t sVar3;
  int iVar4;
  void *pvVar5;
  undefined4 uVar6;
  char *pcVar7;
  uint uVar8;
  
  if (((param_2 == 0 || param_1 == 0) || (param_8 == (char *)0x0 || param_3 == (char *)0x0)) ||
     (param_9 == (undefined4 *)0x0 && 0 < (int)param_7)) {
    return;
  }
  sVar2 = strlen(param_3);
  if (3 < param_6) {
                    /* WARNING: Subroutine does not return */
    FUN_00393e54(param_1,"Invalid pCAL equation type");
  }
  if (0xff < param_7) {
                    /* WARNING: Subroutine does not return */
    FUN_00393e54(param_1,"Invalid pCAL parameter count");
  }
  if (0 < (int)param_7) {
    uVar8 = 0;
    pcVar7 = (char *)*param_9;
    puVar1 = param_9;
    while (pcVar7 != (char *)0x0) {
      sVar3 = strlen(pcVar7);
      iVar4 = FUN_00390e8c(pcVar7,sVar3);
      if (iVar4 == 0) break;
      uVar8 = uVar8 + 1;
      if (param_7 == uVar8) goto LAB_003a31be;
      puVar1 = puVar1 + 1;
      pcVar7 = (char *)*puVar1;
    }
                    /* WARNING: Subroutine does not return */
    FUN_00393e54(param_1,"Invalid format for pCAL parameter");
  }
LAB_003a31be:
  pvVar5 = (void *)FUN_00394ed4(param_1,sVar2 + 1);
  *(void **)(param_2 + 0xd0) = pvVar5;
  if (pvVar5 == (void *)0x0) {
    pcVar7 = "Insufficient memory for pCAL purpose";
  }
  else {
    memcpy(pvVar5,param_3,sVar2 + 1);
    *(char *)(param_2 + 0xe4) = (char)param_6;
    *(char *)(param_2 + 0xe5) = (char)param_7;
    *(undefined4 *)(param_2 + 0xd4) = param_4;
    *(undefined4 *)(param_2 + 0xd8) = param_5;
    sVar2 = strlen(param_8);
    pvVar5 = (void *)FUN_00394ed4(param_1,sVar2 + 1);
    *(void **)(param_2 + 0xdc) = pvVar5;
    if (pvVar5 == (void *)0x0) {
      pcVar7 = "Insufficient memory for pCAL units";
    }
    else {
      sVar3 = (param_7 + 1) * 4;
      memcpy(pvVar5,param_8,sVar2 + 1);
      pvVar5 = (void *)FUN_00394ed4(param_1,sVar3);
      *(void **)(param_2 + 0xe0) = pvVar5;
      if (pvVar5 == (void *)0x0) {
        pcVar7 = "Insufficient memory for pCAL params";
      }
      else {
        memset(pvVar5,0,sVar3);
        if ((int)param_7 < 1) {
LAB_003a3280:
          *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 0x400;
          *(uint *)(param_2 + 0xe8) = *(uint *)(param_2 + 0xe8) | 0x80;
          return;
        }
        uVar8 = 0;
        param_9 = param_9 + -1;
        while( true ) {
          sVar2 = strlen((char *)param_9[1]);
          uVar6 = FUN_00394ed4(param_1,sVar2 + 1);
          iVar4 = *(int *)(param_2 + 0xe0);
          *(undefined4 *)((int)pvVar5 + uVar8 * 4) = uVar6;
          pvVar5 = *(void **)(iVar4 + uVar8 * 4);
          if (pvVar5 == (void *)0x0) break;
          uVar8 = uVar8 + 1;
          param_9 = param_9 + 1;
          memcpy(pvVar5,(void *)*param_9,sVar2 + 1);
          if (param_7 == uVar8) goto LAB_003a3280;
          pvVar5 = *(void **)(param_2 + 0xe0);
        }
        pcVar7 = "Insufficient memory for pCAL parameter";
      }
    }
  }
  FUN_00393b74(param_1,pcVar7);
  return;
}

