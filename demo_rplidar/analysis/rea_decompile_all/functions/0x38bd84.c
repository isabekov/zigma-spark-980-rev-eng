// rea decompile_all
// name: FUN_0038bd84
// address: 0x38bd84
// body: available
// range: 0x38bd84-0x38bec3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x38bec0 to 0x393e54 FUN_00393e54 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0038bd84(undefined4 param_1,void *param_2,size_t param_3)

{
  char *pcVar1;
  char *pcVar2;
  char *extraout_r0;
  int extraout_r2;
  int iVar3;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  int extraout_r2_03;
  int iVar4;
  int iVar5;
  uint uVar6;
  int local_e0;
  char *local_dc;
  undefined4 local_d8;
  char local_d4 [16];
  char *local_c4;
  undefined4 local_c0;
  char local_bc [16];
  int *local_ac;
  int local_a8;
  int local_a4 [4];
  undefined1 auStack_94 [112];
  
  pcVar1 = (char *)FUN_00390224();
  pcVar2 = pcVar1;
  iVar3 = extraout_r2;
  if (pcVar1 == (char *)0x0) {
    builtin_strncpy(local_d4,"decoder",8);
    local_e0 = 0x67;
    builtin_strncpy(local_bc,"readDataFromBuf",0x10);
    local_d8 = 7;
    local_c0 = 0xf;
    local_dc = local_d4;
    local_c4 = local_bc;
    local_ac = local_a4;
    local_ac = (int *)std::__cxx11::string::_M_create((uint *)&local_ac,(uint)&local_e0);
    local_a4[0] = local_e0;
    memcpy(local_ac,
           "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/highgui/src/grfmt_png.cpp"
           ,0x67);
    local_a8 = local_e0;
    *(undefined1 *)((int)local_ac + local_e0) = 0;
    FUN_002bfcc8(auStack_94,0xffffff29,&local_dc,&local_c4,&local_ac,0x82);
    FUN_002c01e0(auStack_94);
    FUN_002bfaa0(auStack_94);
    iVar3 = extraout_r2_00;
    if (local_ac != local_a4) {
      operator_delete(local_ac);
      iVar3 = extraout_r2_01;
    }
    if (local_c4 != local_bc) {
      operator_delete(local_c4);
      iVar3 = extraout_r2_02;
    }
    pcVar2 = local_dc;
    if (local_dc != local_d4) {
      operator_delete(local_dc);
      pcVar2 = extraout_r0;
      iVar3 = extraout_r2_03;
    }
  }
  iVar4 = *(int *)(pcVar1 + 0x44);
  iVar5 = iVar4;
  if (0 < iVar4) {
    pcVar2 = *(char **)(pcVar1 + 0x4c);
    iVar3 = *(int *)(pcVar1 + 0x48);
    iVar5 = iVar4 + 0x3fffffff;
  }
  if (iVar4 < 1) {
    uVar6 = 0;
  }
  else {
    uVar6 = (int)pcVar2 * iVar3 * *(int *)(*(int *)(pcVar1 + 0x6c) + iVar5 * 4);
  }
  if (uVar6 < *(int *)(pcVar1 + 0x94) + param_3) {
                    /* WARNING: Subroutine does not return */
    FUN_00393e54(param_1,"PNG input buffer is incomplete");
  }
  memcpy(param_2,(void *)(*(int *)(pcVar1 + 0x94) + *(int *)(pcVar1 + 0x50)),param_3);
  *(size_t *)(pcVar1 + 0x94) = param_3 + *(int *)(pcVar1 + 0x94);
  return;
}

