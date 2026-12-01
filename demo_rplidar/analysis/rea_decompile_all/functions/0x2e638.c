// rea decompile_all
// name: FUN_0002e638
// address: 0x2e638
// body: available
// range: 0x2e638-0x2e819 inclusive
// range: 0x2e854-0x2e857 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x2e854 to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0002e638(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint *puVar7;
  uint *puVar8;
  bool bVar9;
  undefined4 local_130;
  undefined4 uStack_12c;
  undefined4 local_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 local_110;
  undefined4 uStack_10c;
  undefined4 local_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 local_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  code *local_8c;
  undefined *local_88;
  undefined *local_84;
  code *local_80;
  int *local_7c;
  undefined1 *local_78;
  undefined1 **local_74;
  double local_70;
  double local_68;
  undefined4 local_60;
  undefined4 uStack_5c;
  uint *local_54;
  uint *local_50;
  undefined4 local_4c;
  undefined1 *local_48 [2];
  undefined1 auStack_40 [20];
  
  local_54 = (uint *)0x0;
  local_50 = (uint *)0x0;
  local_4c = 0;
  local_8c = __pthread_key_create;
  iVar4 = pthread_mutex_lock((pthread_mutex_t *)&DAT_0048e654);
  if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar4);
  }
  FUN_0002e4d4(&local_54,&DAT_0048e648);
  DAT_0048e64c = DAT_0048e648;
  if (local_8c != (code *)0x0) {
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048e654);
  }
  if (((int)local_50 - (int)local_54 >> 3) * -0x55555555 != 0) {
    FUN_000294b0(&DAT_0048eb38);
    puVar3 = local_50;
    if ((DAT_0048eb34 != (int *)0x0) && (local_50 != local_54)) {
      local_84 = &DAT_003cd408;
      local_88 = &DAT_003cd40c;
      puVar8 = local_54;
      do {
        puVar7 = puVar8 + 6;
        uVar5 = *puVar8;
        uVar6 = puVar8[1];
        bVar9 = uVar6 <= DAT_0048e76c;
        if (DAT_0048e76c == uVar6) {
          bVar9 = uVar5 <= DAT_0048e768;
        }
        if (!bVar9) {
          FUN_00201e88(&local_60,uVar6 << 2,uVar5 * 10,
                       (uVar6 + (uVar6 << 2 | uVar5 >> 0x1e) + (uint)CARRY4(uVar5,uVar5 * 4)) * 2 +
                       (uint)CARRY4(uVar5 * 5,uVar5 * 5));
          uVar2 = uStack_5c;
          uVar1 = local_60;
          local_74 = local_48;
          local_e0 = (double)(float)puVar8[2];
          local_d8 = (double)(float)puVar8[3];
          local_d0 = 0;
          sincos((double)(float)puVar8[4] * 0.5,&local_68,&local_70);
          local_b0 = local_68;
          local_c0 = local_68 * 0.0;
          local_7c = DAT_0048eb34;
          local_80 = *(code **)(*DAT_0048eb34 + 0x10);
          local_a8 = local_70;
          local_b8 = local_c0;
          local_78 = auStack_40;
          local_48[0] = auStack_40;
          FUN_000274ec(local_74,local_84,local_88);
          local_130 = uVar1;
          uStack_12c = uVar2;
          local_120 = (undefined4)local_e0;
          uStack_11c = local_e0._4_4_;
          uStack_118 = (undefined4)local_d8;
          uStack_114 = local_d8._4_4_;
          local_110 = (undefined4)local_d0;
          uStack_10c = local_d0._4_4_;
          local_100 = (undefined4)local_c0;
          uStack_fc = local_c0._4_4_;
          uStack_f8 = (undefined4)local_b8;
          uStack_f4 = local_b8._4_4_;
          local_f0 = (undefined4)local_b0;
          uStack_ec = local_b0._4_4_;
          uStack_e8 = (undefined4)local_a8;
          uStack_e4 = local_a8._4_4_;
          (*local_80)(local_7c,local_74,&local_130);
          if (local_48[0] != local_78) {
            operator_delete(local_48[0]);
          }
          uVar5 = *puVar8;
          uVar6 = puVar8[1];
        }
        puVar8 = puVar7;
        DAT_0048e768 = uVar5;
        DAT_0048e76c = uVar6;
      } while (puVar3 != puVar7);
    }
    if (local_8c != (code *)0x0) {
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048eb38);
    }
  }
  if (local_54 != (uint *)0x0) {
    operator_delete(local_54);
  }
  return 0;
}

