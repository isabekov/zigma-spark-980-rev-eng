// rea decompile_all
// name: FUN_0018bc7c
// address: 0x18bc7c
// body: available
// range: 0x18bc7c-0x18bea7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x18be9c to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x18bea4 to 0x18fac <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0018bc7c(int param_1,int *param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  char *local_90;
  uint *local_8c;
  uint *local_88;
  int local_84;
  uint local_80 [4];
  uint *local_70;
  int local_6c;
  uint local_68 [4];
  undefined4 *local_58;
  int local_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 *local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar2 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x1c));
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar2);
  }
  if (*(char *)(param_1 + 100) != '\0') {
    iVar2 = *(int *)(param_1 + 0x9c) + param_2[1];
    *(int *)(param_1 + 0x9c) = iVar2;
    if (*(int *)(param_1 + 0xa8) <= iVar2) {
      iVar2 = std::__basic_file<char>::is_open();
      if (iVar2 != 0) {
        std::ostream::flush();
      }
      FUN_0018ba24(param_1);
      *(undefined4 *)(param_1 + 0x9c) = 0;
    }
    iVar2 = std::__basic_file<char>::is_open();
    if (iVar2 != 0) {
      std::ostream::write((char *)(param_1 + 0xac),*param_2);
    }
  }
  iVar2 = FUN_0018ff48();
  bVar1 = FUN_0004badc("HOSLAM_ENABLE_ZLOG_DEBUG",0);
  iVar3 = FUN_0004be1c();
  if (iVar3 == 0) goto LAB_0018bd0a;
  if (iVar2 == 0) {
    bVar1 = bVar1 | 1;
  }
  if (bVar1 == 0) goto LAB_0018bd0a;
  iVar2 = std::__basic_file<char>::is_open();
  if (iVar2 == 0) {
    FUN_0004d808(&local_88);
    FUN_0004bec4(&local_70);
    if (local_88 == local_80) {
      local_80[0] = 0xf;
    }
    if (local_80[0] < (uint)(local_84 + local_6c)) {
      if (local_70 == local_68) {
        local_68[0] = 0xf;
      }
      if (local_68[0] < (uint)(local_84 + local_6c)) goto LAB_0018bd92;
      puVar4 = (undefined4 *)
               std::__cxx11::string::_M_replace((uint)&local_70,0,(char *)0x0,(uint)local_88);
    }
    else {
LAB_0018bd92:
      puVar4 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_88,(uint)local_70);
    }
    local_8c = local_68;
    local_90 = (char *)(param_1 + 0x1c0);
    puVar5 = puVar4 + 2;
    if ((undefined4 *)*puVar4 == puVar5) {
      local_50 = *puVar5;
      uStack_4c = puVar4[3];
      uStack_48 = puVar4[4];
      uStack_44 = puVar4[5];
      local_58 = &local_50;
    }
    else {
      local_50 = puVar4[2];
      local_58 = (undefined4 *)*puVar4;
    }
    local_54 = puVar4[1];
    *(undefined1 *)(puVar4 + 2) = 0;
    puVar4[1] = 0;
    *puVar4 = puVar5;
    if (0x7fffffffU - local_54 < 0xb) {
                    /* WARNING: Subroutine does not return */
      std::__throw_length_error("basic_string::append");
    }
    puVar4 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_58,0x3e02dc);
    puVar5 = puVar4 + 2;
    local_40 = (undefined4 *)*puVar4;
    if (local_40 == puVar5) {
      local_38 = *puVar5;
      uStack_34 = puVar4[3];
      uStack_30 = puVar4[4];
      uStack_2c = puVar4[5];
      local_40 = &local_38;
    }
    else {
      local_38 = puVar4[2];
    }
    local_3c = puVar4[1];
    *(undefined1 *)(puVar4 + 2) = 0;
    *puVar4 = puVar5;
    puVar4[1] = 0;
    FUN_0018e338(local_90,&local_40,0x14);
    if (local_40 != &local_38) {
      operator_delete(local_40);
    }
    if (local_58 != &local_50) {
      operator_delete(local_58);
    }
    if (local_70 != local_8c) {
      operator_delete(local_70);
    }
    if (local_88 != local_80) {
      operator_delete(local_88);
    }
    iVar2 = std::__basic_file<char>::is_open();
    if (iVar2 == 0) goto LAB_0018bd0a;
  }
  local_90 = (char *)(param_1 + 0x1c0);
  std::ostream::write(local_90,*param_2);
LAB_0018bd0a:
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x1c));
  return;
}

