// rea decompile_all
// name: FUN_0007b8c4
// address: 0x7b8c4
// body: available
// range: 0x7b8c4-0x7bbb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x7bbb4 to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0007bb82) */

undefined4 * FUN_0007b8c4(undefined4 *param_1,int *param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  string *psVar3;
  ostream *poVar4;
  void *pvVar5;
  void *pvVar6;
  void *pvVar7;
  float fVar8;
  undefined8 uVar9;
  undefined1 auStack_150 [8];
  undefined1 auStack_148 [8];
  int local_140;
  int local_13c;
  int local_138;
  void *local_134;
  undefined4 local_130;
  undefined4 local_12c;
  undefined1 *local_128 [2];
  undefined1 auStack_120 [16];
  undefined1 *local_110 [2];
  undefined1 auStack_108 [16];
  undefined1 *local_f8 [2];
  undefined1 auStack_f0 [16];
  undefined1 *local_e0 [2];
  undefined1 auStack_d8 [16];
  undefined1 *local_c8 [2];
  undefined1 auStack_c0 [16];
  char *local_b0;
  int local_ac;
  char acStack_a8 [16];
  void *local_98;
  undefined4 local_94;
  undefined4 local_90;
  void *local_8c;
  void *local_88;
  undefined4 local_84;
  undefined8 local_80;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  int local_38;
  int local_34;
  float local_30;
  
  local_98 = (void *)0x0;
  local_94 = 0;
  local_90 = 0;
  local_8c = (void *)0x0;
  local_88 = (void *)0x0;
  local_84 = 0;
  uVar9 = FUN_0004be44();
  local_80 = __aeabi_uldivmod((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),1000,0);
  local_78 = 0;
  uStack_74 = 0;
  local_6c = 0;
  local_68 = 0;
  local_64 = 0;
  local_60 = 0;
  local_5c = 0;
  local_58 = 0;
  local_54 = 0;
  local_50 = 0;
  local_4c = 0;
  (**(code **)(*param_2 + 0x2c))(param_2,&local_6c);
  if (local_30 == 0.0 || (local_34 == 0 || local_38 == 0)) {
    FUN_0024f8a8(auStack_150,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",0x40dc);
    poVar4 = (ostream *)FUN_0024ffcc(auStack_150);
    std::__ostream_insert<char,std::char_traits<char>>(poVar4,"map empty",9);
    FUN_0024ff84(auStack_150);
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  else {
    if (param_3 != 0) {
      uVar1 = FUN_00149c1c();
      FUN_0014bd7c(uVar1,&local_6c);
    }
    if (*(code **)(*param_2 + 0xc4) == FUN_0005f1d0 + 1) {
      iVar2 = pthread_mutex_lock((pthread_mutex_t *)(param_2 + 0x455));
      if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
        std::__throw_system_error(iVar2);
      }
      local_140 = param_2[0x452];
      local_13c = param_2[0x453];
      local_138 = param_2[0x454];
      pthread_mutex_unlock((pthread_mutex_t *)(param_2 + 0x455));
    }
    else {
      (**(code **)(*param_2 + 0xc4))(param_2,&local_140);
    }
    FUN_0005e8c4(local_128,"1");
    FUN_000723e8(&local_98,local_128);
    if (local_128[0] != auStack_120) {
      operator_delete(local_128[0]);
    }
    local_134 = (void *)0x0;
    local_130 = 0;
    local_12c = 0;
    FUN_000347ac(&local_134,&local_140);
    FUN_0007548c(&local_134,&local_13c);
    FUN_0007548c(&local_134,&local_138);
    fVar8 = (float)FUN_000a2ae0();
    local_b0 = (char *)(fVar8 / 2000.0);
    FUN_0007546c(&local_134,(string *)&local_b0);
    FUN_0004d808(local_110);
    FUN_0004bec4(local_f8);
    FUN_0002c208(local_e0,local_110,local_f8);
    psVar3 = (string *)std::__cxx11::string::append((char *)local_e0);
    std::__cxx11::string::string((string *)&local_b0,psVar3);
    FUN_0014dc64((string *)&local_b0,param_2 + 0x388,&local_134);
    if (local_b0 != acStack_a8) {
      operator_delete(local_b0);
    }
    if (local_e0[0] != auStack_d8) {
      operator_delete(local_e0[0]);
    }
    if (local_f8[0] != auStack_f0) {
      operator_delete(local_f8[0]);
    }
    if (local_110[0] != auStack_108) {
      operator_delete(local_110[0]);
    }
    FUN_0005e8c4(local_c8,"2");
    FUN_000723e8(&local_98,local_c8);
    if (local_c8[0] != auStack_c0) {
      operator_delete(local_c8[0]);
    }
    FUN_0024f8a8(auStack_148,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",0x40ef);
    poVar4 = (ostream *)FUN_0024ffcc(auStack_148);
    std::__ostream_insert<char,std::char_traits<char>>
              (poVar4,"get_reachable_polygon prepare, t=",0x21);
    FUN_00029584((string *)&local_b0,&local_98);
    std::__ostream_insert<char,std::char_traits<char>>(poVar4,local_b0,local_ac);
    if (local_b0 != acStack_a8) {
      operator_delete(local_b0);
    }
    FUN_0024ff84(auStack_148);
    fVar8 = (float)FUN_000a2ae0();
    FUN_0007b0e0(fVar8 / 2000.0,param_1,param_2,&local_6c,&local_140,0);
    if (local_134 != (void *)0x0) {
      operator_delete(local_134);
    }
  }
  FUN_0002aa44(&local_6c);
  pvVar7 = local_88;
  if (local_8c != local_88) {
    pvVar5 = (void *)((int)local_8c + 8);
    pvVar6 = local_8c;
    do {
      if (*(void **)((int)pvVar5 + -8) != pvVar5) {
        operator_delete(*(void **)((int)pvVar5 + -8));
      }
      pvVar6 = (void *)((int)pvVar6 + 0x18);
      pvVar5 = (void *)((int)pvVar5 + 0x18);
    } while (pvVar7 != pvVar6);
    pvVar7 = local_8c;
  }
  if (pvVar7 != (void *)0x0) {
    operator_delete(pvVar7);
  }
  if (local_98 != (void *)0x0) {
    operator_delete(local_98);
  }
  return param_1;
}

