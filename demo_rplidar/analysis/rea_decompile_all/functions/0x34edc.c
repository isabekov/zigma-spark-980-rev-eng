// rea decompile_all
// name: FUN_00034edc
// address: 0x34edc
// body: available
// range: 0x34edc-0x35073 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x35070 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00034edc(undefined4 param_1,int *param_2)

{
  uint uVar1;
  ostream *poVar2;
  uint __n;
  int iVar3;
  undefined1 local_b1;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined1 auStack_a8 [8];
  void *local_a0;
  int local_9c;
  void *local_94;
  void *local_90;
  int local_8c;
  void *local_88;
  undefined4 local_84;
  undefined4 local_80;
  void *local_7c;
  undefined1 *local_78;
  undefined1 *local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined1 *local_58;
  undefined1 *local_54;
  undefined1 *local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  local_ac = 0;
  local_b0 = 0;
  local_70 = 0;
  local_6c = 0;
  local_68 = 0;
  local_88 = (void *)0x0;
  local_84 = 0;
  local_80 = 0;
  local_7c = (void *)0x0;
  local_78 = (undefined1 *)0x0;
  local_74 = (undefined1 *)0x0;
  FUN_0002f370(&local_88,&local_b0,&local_ac);
  local_b1 = 0;
  if (local_78 == local_74) {
    FUN_00033a94(&local_7c,&local_b1);
  }
  else {
    if (local_78 != (undefined1 *)0x0) {
      *local_78 = 0;
    }
    local_78 = local_78 + 1;
  }
  local_94._0_1_ = 0x80;
  local_64 = 0;
  local_60 = 0;
  local_5c = 0;
  local_58 = (undefined1 *)0x0;
  local_54 = (undefined1 *)0x0;
  local_50 = (undefined1 *)0x0;
  local_4c = 0;
  local_48 = 0;
  local_44 = 0;
  FUN_00033be4(&local_64,&local_94);
  local_94 = (void *)((uint)local_94._1_3_ << 8);
  local_54 = local_58;
  if (local_58 == local_50) {
    FUN_00033be4(&local_58,&local_94);
  }
  else {
    if (local_58 != (undefined1 *)0x0) {
      *local_58 = 0;
    }
    local_54 = local_58 + 1;
  }
  local_40 = 0xbf800000;
  local_3c = 0xbf800000;
  local_38 = 0;
  local_34 = 0;
  local_24 = 0;
  local_28 = 0x3d4ccccd;
  local_30 = 1;
  local_2c = 1;
  FUN_0024f8a8(auStack_a8,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc",0x557)
  ;
  poVar2 = (ostream *)FUN_0024ffcc(auStack_a8);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,"Map_send_empty, send map",0x18);
  FUN_0024ff84(auStack_a8);
  if (param_2 == (int *)0x0) {
    FUN_0002aa44(&local_64);
  }
  else {
    (**(code **)(*param_2 + 0x70))(&local_a0,param_2);
    local_94 = (void *)0x0;
    local_90 = (void *)0x0;
    __n = local_9c - (int)local_a0;
    local_8c = 0;
    uVar1 = (int)__n >> 2;
    if (uVar1 == 0) {
      local_94 = (void *)0x0;
    }
    else {
      if (0x3fffffff < uVar1) {
                    /* WARNING: Subroutine does not return */
        std::__throw_bad_alloc();
      }
      local_94 = operator_new(__n);
    }
    iVar3 = (int)local_94 + __n;
    local_8c = iVar3;
    if (uVar1 != 0) {
      local_90 = local_94;
      memmove(local_94,local_a0,__n);
    }
    local_90 = (void *)iVar3;
    FUN_00034b90(&local_88,&local_64,&local_94,1,1,0);
    if (local_94 != (void *)0x0) {
      operator_delete(local_94);
    }
    FUN_0002aa44(&local_64);
    if (local_a0 != (void *)0x0) {
      operator_delete(local_a0);
    }
  }
  if (local_7c != (void *)0x0) {
    operator_delete(local_7c);
  }
  if (local_88 != (void *)0x0) {
    operator_delete(local_88);
  }
  return;
}

