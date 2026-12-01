// rea decompile_all
// name: FUN_0018d738
// address: 0x18d738
// body: available
// range: 0x18d738-0x18d993 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x18d94c to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x18d990 to 0x18fac <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0018d738(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  int iVar1;
  ostream *this;
  uint uVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint *puVar6;
  undefined1 auStack_68 [16];
  int *local_58;
  int local_54;
  int local_50;
  int *local_4c;
  uint *local_40;
  int local_3c;
  uint local_38;
  int *local_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar1 = FUN_0004be1c();
  if ((iVar1 != 0) || (*(char *)(param_1 + 100) != '\0')) {
    iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 4));
    if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_system_error(iVar1);
    }
    if (499 < (uint)((*(int *)(param_1 + 0x44) - *(int *)(param_1 + 0x3c) >> 3) * -0x55555555 +
                    (*(int *)(param_1 + 0x4c) - *(int *)(param_1 + 0x50) >> 3) * -0x55555555 +
                    ((*(int *)(param_1 + 0x58) - *(int *)(param_1 + 0x48) >> 2) + -1) * 0x15)) {
      FUN_0024f8a8(&local_40,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/log_manager/simple_log.cc"
                   ,0x40);
      this = (ostream *)FUN_0024ffcc(&local_40);
      std::__ostream_insert<char,std::char_traits<char>>(this,"simplelog: drop ",0x10);
      std::ostream::operator<<(this,200);
      FUN_0024ff84(&local_40);
      local_58 = *(int **)(param_1 + 0x3c);
      local_4c = *(int **)(param_1 + 0x48);
      uVar2 = ((int)local_58 - *(int *)(param_1 + 0x40) >> 3) * -0x55555555 + 200;
      if (uVar2 < 0x15) {
        local_40 = (uint *)(local_58 + 0x4b0);
        local_34 = local_4c;
      }
      else {
        if ((int)uVar2 < 1) {
          uVar4 = ~(~uVar2 / 0x15);
        }
        else {
          uVar4 = (int)uVar2 / 0x15;
        }
        local_34 = local_4c + uVar4;
        local_40 = (uint *)(local_4c[uVar4] + (uVar2 + uVar4 * -0x15) * 0x18);
      }
      local_54 = *local_4c;
      local_50 = local_54 + 0x1f8;
      local_3c = *local_34;
      local_38 = local_3c + 0x1f8;
      FUN_0018cb00(auStack_68,param_1 + 0x34,&local_58,&local_40);
    }
    FUN_00250b4c(&local_58,param_2,param_4,param_5,param_6,param_7,param_8);
    if (local_54 == 0x7fffffff) {
                    /* WARNING: Subroutine does not return */
      std::__throw_length_error("basic_string::append");
    }
    puVar3 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_58,0x3cc410);
    puVar6 = puVar3 + 2;
    local_40 = (uint *)*puVar3;
    if (local_40 == puVar6) {
      uStack_30 = puVar3[4];
      uStack_2c = puVar3[5];
      local_38 = *puVar6;
      local_34 = (int *)puVar3[3];
      local_40 = &local_38;
    }
    else {
      local_38 = puVar3[2];
    }
    local_3c = puVar3[1];
    *(undefined1 *)(puVar3 + 2) = 0;
    iVar1 = *(int *)(param_1 + 0x54);
    puVar5 = *(undefined4 **)(param_1 + 0x4c);
    *puVar3 = puVar6;
    puVar3[1] = 0;
    if (puVar5 == (undefined4 *)(iVar1 + -0x18)) {
      FUN_0018d60c(param_1 + 0x34,&local_40);
    }
    else {
      if (puVar5 != (undefined4 *)0x0) {
        *puVar5 = puVar5 + 2;
        if (local_40 == &local_38) {
          puVar5[2] = local_38;
          puVar5[3] = local_34;
          puVar5[4] = uStack_30;
          puVar5[5] = uStack_2c;
          puVar3 = *(undefined4 **)(param_1 + 0x4c);
        }
        else {
          *puVar5 = local_40;
          puVar5[2] = local_38;
          puVar3 = puVar5;
        }
        puVar5[1] = local_3c;
        local_3c = 0;
        local_38 = local_38 & 0xffffff00;
        puVar5 = puVar3;
        local_40 = &local_38;
      }
      *(undefined4 **)(param_1 + 0x4c) = puVar5 + 6;
    }
    if (local_40 != &local_38) {
      operator_delete(local_40);
    }
    if (local_58 != &local_50) {
      operator_delete(local_58);
    }
    pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 4));
  }
  return;
}

