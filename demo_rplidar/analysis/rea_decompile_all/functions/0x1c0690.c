// rea decompile_all
// name: FUN_001c0690
// address: 0x1c0690
// body: available
// range: 0x1c0690-0x1c24c1 inclusive
// range: 0x1c2510-0x1c2513 inclusive
// range: 0x1c251a-0x1c251d inclusive
// range: 0x1c2532-0x1c2535 inclusive
// range: 0x1c2550-0x1c2553 inclusive
// range: 0x1c2556-0x1c2559 inclusive
// range: 0x1c256c-0x1c256f inclusive
// range: 0x1c259c-0x1c25a3 inclusive
// range: 0x1c25b6-0x1c25c1 inclusive
// range: 0x1c25ec-0x1c25ef inclusive
// range: 0x1c25f2-0x1c25f5 inclusive
// range: 0x1c260c-0x1c260f inclusive
// range: 0x1c2636-0x1c2639 inclusive
// range: 0x1c263c-0x1c263f inclusive
// range: 0x1c265a-0x1c2661 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1c2510 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1c251a to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1c2532 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1c2550 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1c2556 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1c256c to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1c259c to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001c217c) */
/* WARNING: Removing unreachable block (ram,0x001c2180) */
/* WARNING: Removing unreachable block (ram,0x001c219a) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_001c0690(int *param_1,undefined4 param_2,int *param_3,int param_4,code *param_5)

{
  undefined4 *puVar1;
  void *pvVar2;
  int iVar3;
  void *pvVar4;
  int iVar5;
  undefined4 *puVar6;
  void *pvVar7;
  void **ppvVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined4 *puVar14;
  int iVar15;
  undefined4 *puVar16;
  int *piVar17;
  void **ppvVar18;
  int *piVar19;
  uint uVar20;
  undefined4 *puVar21;
  uint uVar22;
  bool bVar23;
  int *local_1c4;
  int *local_1c0;
  undefined1 **local_1b8;
  undefined1 **local_1b4;
  int *local_1ac;
  void **local_1a4;
  int local_19c;
  int local_190;
  undefined4 *local_18c;
  undefined4 *local_188;
  int local_184;
  void *local_180;
  void *local_17c;
  int local_178;
  undefined1 auStack_174 [4];
  undefined4 local_170;
  undefined4 *local_16c;
  undefined4 *local_168;
  undefined4 *local_164;
  int local_160;
  int local_158;
  int iStack_154;
  undefined8 local_150;
  int local_148;
  undefined4 *local_144;
  undefined4 *local_140;
  int local_13c;
  void *local_138;
  void *local_134;
  int local_130;
  undefined1 auStack_12c [4];
  undefined4 local_128;
  undefined4 *local_124;
  undefined4 *local_120;
  undefined4 *local_11c;
  int local_118;
  undefined8 local_110;
  undefined8 local_108;
  undefined1 *local_100;
  undefined4 *local_fc;
  undefined4 *local_f8;
  int local_f4;
  void *local_f0;
  void *local_ec;
  int local_e8;
  undefined1 auStack_e4 [4];
  undefined4 local_e0;
  undefined4 *local_dc;
  undefined4 *local_d8;
  undefined4 *local_d4;
  int local_d0;
  int local_c8;
  int iStack_c4;
  undefined8 local_c0;
  undefined1 *local_b8;
  undefined4 *local_b4;
  undefined4 *local_b0;
  void *local_ac;
  void *local_a8;
  void *local_a4;
  void *local_a0;
  undefined1 auStack_9c [4];
  void *local_98;
  void **local_94;
  void **local_90;
  void **local_8c;
  int local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined1 *local_70;
  undefined4 *local_6c;
  undefined4 *local_68;
  int local_64;
  void *local_60;
  void *local_5c;
  int local_58;
  undefined1 auStack_54 [4];
  void *local_50;
  void **local_4c;
  void **local_48;
  void **local_44;
  int local_40;
  undefined8 local_38;
  undefined8 local_30;
  
  iVar11 = (int)param_3 - (int)param_1;
  if (0x4c7 < iVar11) {
    local_1ac = param_3;
    if (param_4 != 0) {
      local_19c = param_4;
LAB_001c06ca:
      local_190 = param_1[0x12];
      puVar6 = (undefined4 *)param_1[0x14];
      puVar21 = (undefined4 *)param_1[0x13];
      uVar20 = (int)puVar6 - (int)puVar21;
      local_19c = local_19c + -1;
      iVar11 = (((int)local_1ac - (int)param_1 >> 3) * 0x38e38e39) / 2;
      piVar19 = local_1ac + -0x12;
      local_18c = (undefined4 *)0x0;
      local_188 = (undefined4 *)0x0;
      local_184 = 0;
      piVar17 = param_1 + iVar11 * 0x12;
      puVar1 = (undefined4 *)0x0;
      if ((int)uVar20 >> 3 != 0) {
        if (0x1fffffff < (uint)((int)uVar20 >> 3)) goto LAB_001c265e;
        puVar1 = operator_new(uVar20);
        puVar21 = (undefined4 *)param_1[0x13];
        puVar6 = (undefined4 *)param_1[0x14];
      }
      local_184 = uVar20 + (int)puVar1;
      local_188 = puVar1;
      if (puVar21 != puVar6) {
        puVar14 = puVar21;
        puVar16 = puVar1;
        do {
          if (puVar16 != (undefined4 *)0x0) {
            *puVar16 = *puVar14;
            puVar16[1] = puVar14[1];
          }
          puVar14 = puVar14 + 2;
          puVar16 = puVar16 + 2;
        } while (puVar14 != puVar6);
        local_188 = (undefined4 *)
                    ((int)puVar1 + ((int)puVar14 - (int)(puVar21 + 2) & 0xfffffff8U) + 8);
      }
      pvVar7 = (void *)param_1[0x16];
      uVar20 = param_1[0x17] - (int)pvVar7;
      local_180 = (void *)0x0;
      local_17c = (void *)0x0;
      local_178 = 0;
      pvVar2 = (void *)0x0;
      local_18c = puVar1;
      if ((int)uVar20 >> 2 == 0) {
        iVar12 = 0;
        uVar22 = uVar20;
      }
      else {
        if (0x3fffffff < (uint)((int)uVar20 >> 2)) {
                    /* WARNING: Subroutine does not return */
          std::__throw_bad_alloc();
        }
        pvVar2 = operator_new(uVar20);
        pvVar7 = (void *)param_1[0x16];
        uVar22 = param_1[0x17] - (int)pvVar7;
        iVar12 = (int)uVar22 >> 2;
      }
      local_178 = uVar20 + (int)pvVar2;
      local_180 = pvVar2;
      if (iVar12 != 0) {
        local_17c = pvVar2;
        pvVar2 = memmove(pvVar2,pvVar7,uVar22);
      }
      local_17c = (void *)((int)pvVar2 + uVar22);
      local_168 = &local_170;
      local_16c = (undefined4 *)0x0;
      local_170 = 0;
      local_160 = 0;
      local_164 = local_168;
      if (param_1[0x1b] != 0) {
        local_70 = auStack_174;
        local_16c = (undefined4 *)FUN_0012e85c(local_70,param_1[0x1b],local_168,&local_70);
        local_168 = local_16c;
        while( true ) {
          local_164 = local_16c;
          if ((undefined4 *)local_168[2] == (undefined4 *)0x0) break;
          local_168 = (undefined4 *)local_168[2];
        }
        for (; (undefined4 *)local_164[3] != (undefined4 *)0x0;
            local_164 = (undefined4 *)local_164[3]) {
        }
        local_160 = param_1[0x1e];
      }
      puVar21 = (undefined4 *)piVar17[2];
      puVar6 = (undefined4 *)piVar17[1];
      local_158 = param_1[0x20];
      iStack_154 = param_1[0x21];
      local_150 = *(undefined8 *)(param_1 + 0x22);
      uVar20 = (int)puVar21 - (int)puVar6;
      local_70 = (undefined1 *)param_1[iVar11 * 0x12];
      local_6c = (undefined4 *)0x0;
      local_68 = (undefined4 *)0x0;
      local_64 = 0;
      puVar1 = (undefined4 *)0x0;
      if ((int)uVar20 >> 3 != 0) {
        if (0x1fffffff < (uint)((int)uVar20 >> 3)) {
                    /* WARNING: Subroutine does not return */
          std::__throw_bad_alloc();
        }
        puVar1 = operator_new(uVar20);
        puVar6 = (undefined4 *)piVar17[1];
        puVar21 = (undefined4 *)piVar17[2];
      }
      local_64 = uVar20 + (int)puVar1;
      local_68 = puVar1;
      if (puVar6 != puVar21) {
        puVar14 = puVar1;
        puVar16 = puVar6;
        do {
          if (puVar14 != (undefined4 *)0x0) {
            *puVar14 = *puVar16;
            puVar14[1] = puVar16[1];
          }
          puVar16 = puVar16 + 2;
          puVar14 = puVar14 + 2;
        } while (puVar16 != puVar21);
        local_68 = (undefined4 *)
                   ((int)puVar1 + ((int)puVar16 - (int)(puVar6 + 2) & 0xfffffff8U) + 8);
      }
      pvVar2 = (void *)piVar17[4];
      local_60 = (void *)0x0;
      local_5c = (void *)0x0;
      uVar20 = piVar17[5] - (int)pvVar2;
      local_58 = 0;
      local_6c = puVar1;
      if ((int)uVar20 >> 2 == 0) {
        iVar12 = 0;
        local_5c = (void *)0x0;
        uVar22 = uVar20;
      }
      else {
        if (0x3fffffff < (uint)((int)uVar20 >> 2)) {
                    /* WARNING: Subroutine does not return */
          std::__throw_bad_alloc();
        }
        local_5c = operator_new(uVar20);
        pvVar2 = (void *)piVar17[4];
        uVar22 = piVar17[5] - (int)pvVar2;
        iVar12 = (int)uVar22 >> 2;
      }
      local_58 = uVar20 + (int)local_5c;
      local_60 = local_5c;
      if (iVar12 != 0) {
        local_5c = memmove(local_5c,pvVar2,uVar22);
      }
      local_5c = (void *)((int)local_5c + uVar22);
      local_50 = (void *)0x0;
      local_4c = (void **)0x0;
      local_40 = 0;
      local_48 = &local_50;
      local_44 = &local_50;
      if (piVar17[9] != 0) {
        local_b8 = auStack_54;
        local_4c = (void **)FUN_0012e85c(local_b8,piVar17[9],&local_50,&local_b8);
        local_48 = local_4c;
        while( true ) {
          local_44 = local_4c;
          if (local_48[2] == (void **)0x0) break;
          local_48 = local_48[2];
        }
        for (; local_44[3] != (void **)0x0; local_44 = local_44[3]) {
        }
        local_40 = piVar17[0xc];
      }
      local_38 = *(undefined8 *)(piVar17 + 0xe);
      local_30 = *(undefined8 *)(piVar17 + 0x10);
      iVar12 = (*param_5)(&local_190,&local_70);
      ppvVar8 = local_4c;
      while (ppvVar8 != (void **)0x0) {
        FUN_0003226c(auStack_54,ppvVar8[3]);
        ppvVar18 = ppvVar8[2];
        operator_delete(ppvVar8);
        ppvVar8 = ppvVar18;
      }
      if (local_60 != (void *)0x0) {
        operator_delete(local_60);
      }
      if (local_6c != (undefined4 *)0x0) {
        operator_delete(local_6c);
      }
      puVar1 = local_16c;
      while (puVar1 != (undefined4 *)0x0) {
        FUN_0003226c(auStack_174,puVar1[3]);
        puVar6 = (undefined4 *)puVar1[2];
        operator_delete(puVar1);
        puVar1 = puVar6;
      }
      if (local_180 != (void *)0x0) {
        operator_delete(local_180);
      }
      if (local_18c != (undefined4 *)0x0) {
        operator_delete(local_18c);
      }
      if (iVar12 == 0) {
        puVar1 = (undefined4 *)param_1[0x14];
        puVar6 = (undefined4 *)param_1[0x13];
        local_100 = (undefined1 *)param_1[0x12];
        uVar20 = (int)puVar1 - (int)puVar6;
        local_fc = (undefined4 *)0x0;
        if ((int)uVar20 >> 3 != 0) {
          local_f4 = 0;
          local_f8 = local_fc;
          if (0x1fffffff < (uint)((int)uVar20 >> 3)) goto LAB_001c265e;
          local_fc = (undefined4 *)iVar12;
          local_f8 = (undefined4 *)iVar12;
          local_f4 = iVar12;
          local_fc = operator_new(uVar20);
          puVar6 = (undefined4 *)param_1[0x13];
          puVar1 = (undefined4 *)param_1[0x14];
        }
        local_f4 = uVar20 + (int)local_fc;
        local_f8 = local_fc;
        if (puVar1 != puVar6) {
          puVar21 = puVar6;
          puVar14 = local_fc;
          do {
            if (puVar14 != (undefined4 *)0x0) {
              *puVar14 = *puVar21;
              puVar14[1] = puVar21[1];
            }
            puVar21 = puVar21 + 2;
            puVar14 = puVar14 + 2;
          } while (puVar21 != puVar1);
          local_f8 = (undefined4 *)
                     ((int)local_fc + ((int)puVar21 - (int)(puVar6 + 2) & 0xfffffff8U) + 8);
        }
        pvVar2 = (void *)param_1[0x16];
        local_f0 = (void *)0x0;
        local_ec = (void *)0x0;
        uVar20 = param_1[0x17] - (int)pvVar2;
        local_e8 = 0;
        if ((int)uVar20 >> 2 == 0) {
          iVar12 = 0;
          local_ec = (void *)0x0;
          uVar22 = uVar20;
        }
        else {
          if (0x3fffffff < (uint)((int)uVar20 >> 2)) {
                    /* WARNING: Subroutine does not return */
            std::__throw_bad_alloc();
          }
          local_ec = operator_new(uVar20);
          pvVar2 = (void *)param_1[0x16];
          uVar22 = param_1[0x17] - (int)pvVar2;
          iVar12 = (int)uVar22 >> 2;
        }
        local_e8 = uVar20 + (int)local_ec;
        local_f0 = local_ec;
        if (iVar12 != 0) {
          local_ec = memmove(local_ec,pvVar2,uVar22);
        }
        local_ec = (void *)((int)local_ec + uVar22);
        local_d8 = &local_e0;
        local_dc = (undefined4 *)0x0;
        local_e0 = 0;
        local_d0 = 0;
        local_d4 = local_d8;
        if (param_1[0x1b] != 0) {
          local_70 = auStack_e4;
          local_dc = (undefined4 *)FUN_0012e85c(local_70,param_1[0x1b],local_d8,&local_70);
          local_d8 = local_dc;
          while( true ) {
            local_d4 = local_dc;
            if ((undefined4 *)local_d8[2] == (undefined4 *)0x0) break;
            local_d8 = (undefined4 *)local_d8[2];
          }
          for (; (undefined4 *)local_d4[3] != (undefined4 *)0x0;
              local_d4 = (undefined4 *)local_d4[3]) {
          }
          local_d0 = param_1[0x1e];
        }
        local_c8 = param_1[0x20];
        iStack_c4 = param_1[0x21];
        local_c0 = *(undefined8 *)(param_1 + 0x22);
        puVar6 = (undefined4 *)local_1ac[-0x10];
        puVar21 = (undefined4 *)local_1ac[-0x11];
        local_70 = (undefined1 *)local_1ac[-0x12];
        local_6c = (undefined4 *)0x0;
        uVar20 = (int)puVar6 - (int)puVar21;
        local_68 = (undefined4 *)0x0;
        local_64 = 0;
        puVar1 = (undefined4 *)0x0;
        if ((int)uVar20 >> 3 != 0) {
          if (0x1fffffff < (uint)((int)uVar20 >> 3)) {
                    /* WARNING: Subroutine does not return */
            std::__throw_bad_alloc();
          }
          puVar1 = operator_new(uVar20);
          puVar21 = (undefined4 *)local_1ac[-0x11];
          puVar6 = (undefined4 *)local_1ac[-0x10];
        }
        local_64 = uVar20 + (int)puVar1;
        local_68 = puVar1;
        if (puVar21 != puVar6) {
          puVar14 = puVar1;
          puVar16 = puVar21;
          do {
            if (puVar14 != (undefined4 *)0x0) {
              *puVar14 = *puVar16;
              puVar14[1] = puVar16[1];
            }
            puVar16 = puVar16 + 2;
            puVar14 = puVar14 + 2;
          } while (puVar16 != puVar6);
          local_68 = (undefined4 *)
                     ((int)puVar1 + ((int)puVar16 - (int)(puVar21 + 2) & 0xfffffff8U) + 8);
        }
        local_60 = (void *)0x0;
        local_5c = (void *)0x0;
        pvVar2 = (void *)local_1ac[-0xe];
        local_58 = 0;
        uVar20 = local_1ac[-0xd] - (int)pvVar2;
        local_6c = puVar1;
        if ((int)uVar20 >> 2 == 0) {
          iVar12 = 0;
          local_5c = (void *)0x0;
          uVar22 = uVar20;
        }
        else {
          if (0x3fffffff < (uint)((int)uVar20 >> 2)) {
                    /* WARNING: Subroutine does not return */
            std::__throw_bad_alloc();
          }
          local_5c = operator_new(uVar20);
          pvVar2 = (void *)local_1ac[-0xe];
          uVar22 = local_1ac[-0xd] - (int)pvVar2;
          iVar12 = (int)uVar22 >> 2;
        }
        local_58 = uVar20 + (int)local_5c;
        local_60 = local_5c;
        if (iVar12 != 0) {
          local_5c = memmove(local_5c,pvVar2,uVar22);
        }
        local_5c = (void *)((int)local_5c + uVar22);
        local_50 = (void *)0x0;
        local_4c = (void **)0x0;
        local_40 = 0;
        local_48 = &local_50;
        local_44 = &local_50;
        if (local_1ac[-9] != 0) {
          local_b8 = auStack_54;
          local_4c = (void **)FUN_0012e85c(local_b8,local_1ac[-9],&local_50,&local_b8);
          local_48 = local_4c;
          while( true ) {
            local_44 = local_4c;
            if (local_48[2] == (void **)0x0) break;
            local_48 = local_48[2];
          }
          for (; local_44[3] != (void **)0x0; local_44 = local_44[3]) {
          }
          local_40 = local_1ac[-6];
        }
        local_38 = *(undefined8 *)(local_1ac + -4);
        local_30 = *(undefined8 *)(local_1ac + -2);
        iVar12 = (*param_5)(&local_100,&local_70);
        ppvVar8 = local_4c;
        while (ppvVar8 != (void **)0x0) {
          FUN_0003226c(auStack_54,ppvVar8[3]);
          ppvVar18 = ppvVar8[2];
          operator_delete(ppvVar8);
          ppvVar8 = ppvVar18;
        }
        if (local_60 != (void *)0x0) {
          operator_delete(local_60);
        }
        if (local_6c != (undefined4 *)0x0) {
          operator_delete(local_6c);
        }
        puVar1 = local_dc;
        while (puVar1 != (undefined4 *)0x0) {
          FUN_0003226c(auStack_e4,puVar1[3]);
          puVar6 = (undefined4 *)puVar1[2];
          operator_delete(puVar1);
          puVar1 = puVar6;
        }
        if (local_f0 != (void *)0x0) {
          operator_delete(local_f0);
        }
        if (local_fc != (undefined4 *)0x0) {
          operator_delete(local_fc);
        }
        if (iVar12 == 0) {
          FUN_001adb60(&local_70,piVar17);
          FUN_001adb60(&local_b8,piVar19);
          pvVar2 = (void *)(*param_5)(&local_70,&local_b8);
          ppvVar8 = local_94;
          while (ppvVar8 != (void **)0x0) {
            FUN_0003226c(auStack_9c,ppvVar8[3]);
            ppvVar18 = ppvVar8[2];
            operator_delete(ppvVar8);
            ppvVar8 = ppvVar18;
          }
          if (local_a8 != (void *)0x0) {
            operator_delete(local_a8);
          }
          if (local_b4 != (undefined4 *)0x0) {
            operator_delete(local_b4);
          }
          ppvVar8 = local_4c;
          while (ppvVar8 != (void **)0x0) {
            FUN_0003226c(auStack_54,ppvVar8[3]);
            ppvVar18 = ppvVar8[2];
            operator_delete(ppvVar8);
            ppvVar8 = ppvVar18;
          }
          if (local_60 != (void *)0x0) {
            operator_delete(local_60);
          }
          if (local_6c != (undefined4 *)0x0) {
            operator_delete(local_6c);
          }
          if (pvVar2 != (void *)0x0) {
            local_70 = (undefined1 *)*param_1;
            local_6c = (undefined4 *)param_1[1];
            local_68 = (undefined4 *)param_1[2];
            ppvVar8 = (void **)param_1[9];
            param_1[1] = 0;
            local_64 = param_1[3];
            local_60 = (void *)param_1[4];
            local_5c = (void *)param_1[5];
            local_58 = param_1[6];
            param_1[2] = 0;
            param_1[3] = 0;
            local_50 = (void *)0x0;
            local_4c = (void **)0x0;
            param_1[4] = 0;
            param_1[5] = 0;
            param_1[6] = 0;
            local_40 = 0;
            local_48 = &local_50;
            local_44 = &local_50;
            if (ppvVar8 != (void **)0x0) {
              local_48 = (void **)param_1[10];
              local_44 = (void **)param_1[0xb];
              local_40 = param_1[0xc];
              ppvVar8[1] = &local_50;
              param_1[9] = 0;
              param_1[0xc] = 0;
              param_1[10] = (int)(param_1 + 8);
              param_1[0xb] = (int)(param_1 + 8);
              local_4c = ppvVar8;
            }
            local_30 = *(undefined8 *)(param_1 + 0x10);
            local_38 = *(undefined8 *)(param_1 + 0xe);
            FUN_001bf0b0(param_1,piVar19);
            FUN_001bf0b0(piVar19,&local_70);
            FUN_001a6d04(&local_70);
            goto LAB_001c0ea8;
          }
          local_70 = (undefined1 *)*param_1;
          iVar12 = param_1[1];
          iVar3 = param_1[2];
          ppvVar8 = (void **)param_1[9];
          param_1[1] = 0;
          iVar13 = param_1[3];
          local_60 = (void *)param_1[4];
          local_5c = (void *)param_1[5];
          local_58 = param_1[6];
          param_1[2] = 0;
          param_1[3] = 0;
          param_1[4] = 0;
          param_1[5] = 0;
          param_1[6] = 0;
          local_40 = 0;
          local_4c = (void **)0x0;
          local_48 = &local_50;
          local_44 = &local_50;
          if (ppvVar8 != (void **)0x0) {
            local_48 = (void **)param_1[10];
            local_44 = (void **)param_1[0xb];
            local_40 = param_1[0xc];
            ppvVar8[1] = &local_50;
            local_4c = ppvVar8;
          }
          piVar19 = param_1 + 8;
          iVar9 = param_1[iVar11 * 0x12];
          param_1[2] = 0;
          param_1[3] = 0;
          param_1[1] = 0;
          iVar15 = piVar17[1];
          local_38 = *(undefined8 *)(param_1 + 0xe);
          *param_1 = iVar9;
          param_1[1] = iVar15;
          local_30 = *(undefined8 *)(param_1 + 0x10);
          piVar17[1] = 0;
          iVar9 = param_1[2];
          param_1[2] = piVar17[2];
          piVar17[2] = iVar9;
          iVar9 = param_1[3];
          param_1[3] = piVar17[3];
          piVar17[3] = iVar9;
          param_1[5] = 0;
          param_1[4] = 0;
          param_1[6] = 0;
          param_1[4] = piVar17[4];
          piVar17[4] = 0;
          iVar9 = param_1[5];
          param_1[5] = piVar17[5];
          piVar17[5] = iVar9;
          iVar9 = param_1[6];
          param_1[6] = piVar17[6];
          piVar17[6] = iVar9;
          param_1[9] = 0;
          param_1[10] = (int)piVar19;
          param_1[0xb] = (int)piVar19;
          iVar9 = piVar17[9];
          param_1[0xc] = 0;
          if (iVar9 != 0) {
            param_1[9] = iVar9;
            iVar15 = piVar17[0xc];
            param_1[10] = piVar17[10];
            param_1[0xb] = piVar17[0xb];
            *(int **)(iVar9 + 4) = piVar19;
            piVar17[9] = 0;
            piVar17[10] = (int)(piVar17 + 8);
            piVar17[0xb] = (int)(piVar17 + 8);
            param_1[0xc] = iVar15;
            piVar17[0xc] = 0;
          }
          iVar9 = piVar17[0xf];
          pvVar7 = (void *)piVar17[1];
          param_1[0xe] = piVar17[0xe];
          param_1[0xf] = iVar9;
          iVar9 = piVar17[0x11];
          local_6c = (undefined4 *)0x0;
          param_1[0x10] = piVar17[0x10];
          param_1[0x11] = iVar9;
          param_1[iVar11 * 0x12] = (int)local_70;
          piVar17[1] = iVar12;
          local_68 = (undefined4 *)0x0;
          piVar17[2] = iVar3;
          local_64 = 0;
          piVar17[3] = iVar13;
          local_50 = pvVar2;
          if (pvVar7 != (void *)0x0) {
            operator_delete(pvVar7);
          }
          pvVar2 = (void *)piVar17[4];
          piVar17[5] = (int)local_5c;
          piVar17[4] = (int)local_60;
          local_60 = (void *)0x0;
          piVar17[6] = local_58;
          local_5c = (void *)0x0;
          local_58 = 0;
          if (pvVar2 != (void *)0x0) {
            operator_delete(pvVar2);
          }
          pvVar2 = (void *)piVar17[9];
          while (pvVar2 != (void *)0x0) {
            FUN_0003226c(piVar17 + 7,*(undefined4 *)((int)pvVar2 + 0xc));
            pvVar7 = *(void **)((int)pvVar2 + 8);
            operator_delete(pvVar2);
            pvVar2 = pvVar7;
          }
          goto LAB_001c1b60;
        }
        iVar13 = param_1[1];
        local_70 = (undefined1 *)*param_1;
        ppvVar8 = (void **)param_1[9];
        iVar3 = param_1[3];
        iVar11 = param_1[2];
        iVar9 = param_1[5];
        iVar12 = param_1[4];
        iVar15 = param_1[6];
        param_1[1] = 0;
        local_50 = (void *)0x0;
        local_4c = (void **)0x0;
        param_1[2] = 0;
        param_1[3] = 0;
        param_1[4] = 0;
        param_1[5] = 0;
        param_1[6] = 0;
        local_40 = 0;
        local_48 = &local_50;
        local_44 = &local_50;
        if (ppvVar8 != (void **)0x0) {
          local_48 = (void **)param_1[10];
          local_44 = (void **)param_1[0xb];
          local_40 = param_1[0xc];
          ppvVar8[1] = &local_50;
          local_4c = ppvVar8;
        }
        piVar19 = param_1 + 8;
        local_30 = *(undefined8 *)(param_1 + 0x10);
        param_1[1] = param_1[0x13];
        *param_1 = param_1[0x12];
        iVar5 = param_1[0x1b];
        local_38 = *(undefined8 *)(param_1 + 0xe);
        param_1[2] = param_1[0x14];
        param_1[4] = param_1[0x16];
        param_1[3] = param_1[0x15];
        param_1[5] = param_1[0x17];
        param_1[10] = (int)piVar19;
        param_1[0xb] = (int)piVar19;
        param_1[0x13] = 0;
        param_1[6] = param_1[0x18];
        param_1[0x14] = 0;
        param_1[0x15] = 0;
        param_1[0x16] = 0;
        param_1[0x17] = 0;
        param_1[0x18] = 0;
        param_1[9] = 0;
        param_1[0xc] = 0;
        if (iVar5 != 0) {
          iVar10 = param_1[0x1e];
          param_1[9] = iVar5;
          param_1[10] = param_1[0x1c];
          param_1[0xb] = param_1[0x1d];
          *(int **)(iVar5 + 4) = piVar19;
          param_1[0x1b] = 0;
          param_1[0xc] = iVar10;
          param_1[0x1e] = 0;
          param_1[0x1c] = (int)(param_1 + 0x1a);
          param_1[0x1d] = (int)(param_1 + 0x1a);
        }
        piVar19 = param_1 + 0x1a;
        param_1[0xe] = param_1[0x20];
        param_1[0xf] = param_1[0x21];
        param_1[0x12] = (int)local_70;
        local_6c = (undefined4 *)0x0;
        param_1[0x10] = param_1[0x22];
        param_1[0x11] = param_1[0x23];
        param_1[0x13] = iVar13;
        param_1[0x14] = iVar11;
        param_1[0x15] = iVar3;
        param_1[0x16] = iVar12;
        param_1[0x17] = iVar9;
        local_68 = (undefined4 *)0x0;
        param_1[0x18] = iVar15;
        local_64 = 0;
        local_60 = (void *)0x0;
        local_5c = (void *)0x0;
        local_58 = 0;
        bVar23 = false;
        pvVar2 = (void *)0x0;
        while (bVar23) {
          FUN_0003226c(param_1 + 0x19,*(undefined4 *)((int)pvVar2 + 0xc));
          pvVar7 = *(void **)((int)pvVar2 + 8);
          operator_delete(pvVar2);
          bVar23 = pvVar7 != (void *)0x0;
          pvVar2 = pvVar7;
        }
        param_1[0x1c] = (int)piVar19;
        param_1[0x1d] = (int)piVar19;
        param_1[0x1b] = 0;
        param_1[0x1e] = 0;
        if (local_4c != (void **)0x0) {
          param_1[0x1b] = (int)local_4c;
          param_1[0x1c] = (int)local_48;
          param_1[0x1d] = (int)local_44;
          local_4c[1] = piVar19;
          param_1[0x1e] = local_40;
          local_4c = (void **)0x0;
          local_40 = 0;
          local_48 = &local_50;
          local_44 = &local_50;
        }
      }
      else {
        puVar21 = (undefined4 *)piVar17[2];
        puVar6 = (undefined4 *)piVar17[1];
        local_148 = param_1[iVar11 * 0x12];
        local_144 = (undefined4 *)0x0;
        uVar20 = (int)puVar21 - (int)puVar6;
        local_140 = (undefined4 *)0x0;
        local_13c = 0;
        puVar1 = (undefined4 *)0x0;
        if ((int)uVar20 >> 3 != 0) {
          if (0x1fffffff < (uint)((int)uVar20 >> 3)) {
LAB_001c265e:
                    /* WARNING: Subroutine does not return */
            std::__throw_bad_alloc();
          }
          puVar1 = operator_new(uVar20);
          puVar6 = (undefined4 *)piVar17[1];
          puVar21 = (undefined4 *)piVar17[2];
        }
        local_13c = uVar20 + (int)puVar1;
        local_140 = puVar1;
        if (puVar6 != puVar21) {
          puVar14 = puVar6;
          puVar16 = puVar1;
          do {
            if (puVar16 != (undefined4 *)0x0) {
              *puVar16 = *puVar14;
              puVar16[1] = puVar14[1];
            }
            puVar14 = puVar14 + 2;
            puVar16 = puVar16 + 2;
          } while (puVar14 != puVar21);
          local_140 = (undefined4 *)
                      ((int)puVar1 + ((int)puVar14 - (int)(puVar6 + 2) & 0xfffffff8U) + 8);
        }
        pvVar2 = (void *)piVar17[4];
        local_138 = (void *)0x0;
        local_134 = (void *)0x0;
        uVar20 = piVar17[5] - (int)pvVar2;
        local_130 = 0;
        local_144 = puVar1;
        if ((int)uVar20 >> 2 == 0) {
          iVar12 = 0;
          local_134 = (void *)0x0;
          uVar22 = uVar20;
        }
        else {
          if (0x3fffffff < (uint)((int)uVar20 >> 2)) {
                    /* WARNING: Subroutine does not return */
            std::__throw_bad_alloc();
          }
          local_134 = operator_new(uVar20);
          pvVar2 = (void *)piVar17[4];
          uVar22 = piVar17[5] - (int)pvVar2;
          iVar12 = (int)uVar22 >> 2;
        }
        local_130 = uVar20 + (int)local_134;
        local_138 = local_134;
        if (iVar12 != 0) {
          local_134 = memmove(local_134,pvVar2,uVar22);
        }
        local_134 = (void *)((int)local_134 + uVar22);
        local_120 = &local_128;
        local_124 = (undefined4 *)0x0;
        local_128 = 0;
        local_118 = 0;
        local_11c = local_120;
        if (piVar17[9] != 0) {
          local_70 = auStack_12c;
          local_124 = (undefined4 *)FUN_0012e85c(local_70,piVar17[9],local_120,&local_70);
          local_120 = local_124;
          while( true ) {
            local_11c = local_124;
            if ((undefined4 *)local_120[2] == (undefined4 *)0x0) break;
            local_120 = (undefined4 *)local_120[2];
          }
          for (; (undefined4 *)local_11c[3] != (undefined4 *)0x0;
              local_11c = (undefined4 *)local_11c[3]) {
          }
          local_118 = piVar17[0xc];
        }
        local_110 = *(undefined8 *)(piVar17 + 0xe);
        local_108 = *(undefined8 *)(piVar17 + 0x10);
        puVar6 = (undefined4 *)local_1ac[-0x10];
        puVar21 = (undefined4 *)local_1ac[-0x11];
        local_70 = (undefined1 *)local_1ac[-0x12];
        local_6c = (undefined4 *)0x0;
        uVar20 = (int)puVar6 - (int)puVar21;
        local_68 = (undefined4 *)0x0;
        local_64 = 0;
        puVar1 = (undefined4 *)0x0;
        if ((int)uVar20 >> 3 != 0) {
          if (0x1fffffff < (uint)((int)uVar20 >> 3)) {
                    /* WARNING: Subroutine does not return */
            std::__throw_bad_alloc();
          }
          puVar1 = operator_new(uVar20);
          puVar21 = (undefined4 *)local_1ac[-0x11];
          puVar6 = (undefined4 *)local_1ac[-0x10];
        }
        local_64 = uVar20 + (int)puVar1;
        local_68 = puVar1;
        if (puVar21 != puVar6) {
          puVar14 = puVar1;
          puVar16 = puVar21;
          do {
            if (puVar14 != (undefined4 *)0x0) {
              *puVar14 = *puVar16;
              puVar14[1] = puVar16[1];
            }
            puVar16 = puVar16 + 2;
            puVar14 = puVar14 + 2;
          } while (puVar16 != puVar6);
          local_68 = (undefined4 *)
                     ((int)puVar1 + ((int)puVar16 - (int)(puVar21 + 2) & 0xfffffff8U) + 8);
        }
        local_60 = (void *)0x0;
        local_5c = (void *)0x0;
        pvVar2 = (void *)local_1ac[-0xe];
        local_58 = 0;
        uVar20 = local_1ac[-0xd] - (int)pvVar2;
        local_6c = puVar1;
        if ((int)uVar20 >> 2 == 0) {
          iVar12 = 0;
          local_5c = (void *)0x0;
          uVar22 = uVar20;
        }
        else {
          if (0x3fffffff < (uint)((int)uVar20 >> 2)) {
                    /* WARNING: Subroutine does not return */
            std::__throw_bad_alloc();
          }
          local_5c = operator_new(uVar20);
          pvVar2 = (void *)local_1ac[-0xe];
          uVar22 = local_1ac[-0xd] - (int)pvVar2;
          iVar12 = (int)uVar22 >> 2;
        }
        local_58 = uVar20 + (int)local_5c;
        local_60 = local_5c;
        if (iVar12 != 0) {
          local_5c = memmove(local_5c,pvVar2,uVar22);
        }
        local_5c = (void *)((int)local_5c + uVar22);
        local_50 = (void *)0x0;
        local_4c = (void **)0x0;
        local_40 = 0;
        local_48 = &local_50;
        local_44 = &local_50;
        if (local_1ac[-9] != 0) {
          local_b8 = auStack_54;
          local_4c = (void **)FUN_0012e85c(local_b8,local_1ac[-9],&local_50,&local_b8);
          local_48 = local_4c;
          while( true ) {
            local_44 = local_4c;
            if (local_48[2] == (void **)0x0) break;
            local_48 = local_48[2];
          }
          for (; local_44[3] != (void **)0x0; local_44 = local_44[3]) {
          }
          local_40 = local_1ac[-6];
        }
        local_38 = *(undefined8 *)(local_1ac + -4);
        local_30 = *(undefined8 *)(local_1ac + -2);
        iVar12 = (*param_5)(&local_148,&local_70);
        ppvVar8 = local_4c;
        while (ppvVar8 != (void **)0x0) {
          FUN_0003226c(auStack_54,ppvVar8[3]);
          ppvVar18 = ppvVar8[2];
          operator_delete(ppvVar8);
          ppvVar8 = ppvVar18;
        }
        if (local_60 != (void *)0x0) {
          operator_delete(local_60);
        }
        if (local_6c != (undefined4 *)0x0) {
          operator_delete(local_6c);
        }
        puVar1 = local_124;
        while (puVar1 != (undefined4 *)0x0) {
          FUN_0003226c(auStack_12c,puVar1[3]);
          puVar6 = (undefined4 *)puVar1[2];
          operator_delete(puVar1);
          puVar1 = puVar6;
        }
        if (local_138 != (void *)0x0) {
          operator_delete(local_138);
        }
        if (local_144 != (undefined4 *)0x0) {
          operator_delete(local_144);
        }
        if (iVar12 != 0) {
          iVar13 = param_1[1];
          local_70 = (undefined1 *)*param_1;
          ppvVar8 = (void **)param_1[9];
          iVar3 = param_1[3];
          iVar12 = param_1[2];
          local_5c = (void *)param_1[5];
          local_60 = (void *)param_1[4];
          local_58 = param_1[6];
          param_1[1] = 0;
          local_50 = (void *)0x0;
          local_4c = (void **)0x0;
          param_1[2] = 0;
          param_1[3] = 0;
          param_1[4] = 0;
          param_1[5] = 0;
          param_1[6] = 0;
          local_40 = 0;
          local_48 = &local_50;
          local_44 = &local_50;
          if (ppvVar8 != (void **)0x0) {
            local_48 = (void **)param_1[10];
            local_44 = (void **)param_1[0xb];
            local_40 = param_1[0xc];
            ppvVar8[1] = &local_50;
            local_4c = ppvVar8;
          }
          piVar19 = param_1 + 8;
          iVar9 = param_1[iVar11 * 0x12];
          param_1[2] = 0;
          param_1[3] = 0;
          param_1[1] = 0;
          iVar15 = piVar17[1];
          local_38 = *(undefined8 *)(param_1 + 0xe);
          *param_1 = iVar9;
          param_1[1] = iVar15;
          local_30 = *(undefined8 *)(param_1 + 0x10);
          piVar17[1] = 0;
          iVar9 = param_1[2];
          param_1[2] = piVar17[2];
          piVar17[2] = iVar9;
          iVar9 = param_1[3];
          param_1[3] = piVar17[3];
          piVar17[3] = iVar9;
          param_1[5] = 0;
          param_1[4] = 0;
          param_1[6] = 0;
          param_1[4] = piVar17[4];
          piVar17[4] = 0;
          iVar9 = param_1[5];
          param_1[5] = piVar17[5];
          piVar17[5] = iVar9;
          iVar9 = param_1[6];
          param_1[6] = piVar17[6];
          piVar17[6] = iVar9;
          param_1[9] = 0;
          param_1[10] = (int)piVar19;
          param_1[0xb] = (int)piVar19;
          iVar9 = piVar17[9];
          param_1[0xc] = 0;
          if (iVar9 != 0) {
            param_1[9] = iVar9;
            iVar15 = piVar17[0xc];
            param_1[10] = piVar17[10];
            param_1[0xb] = piVar17[0xb];
            *(int **)(iVar9 + 4) = piVar19;
            piVar17[9] = 0;
            piVar17[10] = (int)(piVar17 + 8);
            piVar17[0xb] = (int)(piVar17 + 8);
            param_1[0xc] = iVar15;
            piVar17[0xc] = 0;
          }
          iVar9 = piVar17[0xf];
          pvVar2 = (void *)piVar17[1];
          param_1[0xe] = piVar17[0xe];
          param_1[0xf] = iVar9;
          iVar9 = piVar17[0x11];
          local_6c = (undefined4 *)0x0;
          param_1[0x10] = piVar17[0x10];
          param_1[0x11] = iVar9;
          param_1[iVar11 * 0x12] = (int)local_70;
          piVar17[1] = iVar13;
          local_68 = (undefined4 *)0x0;
          piVar17[2] = iVar12;
          local_64 = 0;
          piVar17[3] = iVar3;
          if (pvVar2 != (void *)0x0) {
            operator_delete(pvVar2);
          }
          pvVar2 = (void *)piVar17[4];
          piVar17[5] = (int)local_5c;
          piVar17[4] = (int)local_60;
          local_60 = (void *)0x0;
          piVar17[6] = local_58;
          local_5c = (void *)0x0;
          local_58 = 0;
          if (pvVar2 != (void *)0x0) {
            operator_delete(pvVar2);
          }
          if ((void *)piVar17[9] != (void *)0x0) {
            pvVar2 = (void *)piVar17[9];
            do {
              FUN_0003226c(piVar17 + 7,*(undefined4 *)((int)pvVar2 + 0xc));
              pvVar7 = *(void **)((int)pvVar2 + 8);
              operator_delete(pvVar2);
              pvVar2 = pvVar7;
            } while (pvVar7 != (void *)0x0);
          }
LAB_001c1b60:
          local_1b4 = &local_70;
          piVar19 = piVar17 + 8;
          piVar17[10] = (int)piVar19;
          piVar17[0xb] = (int)piVar19;
          piVar17[9] = 0;
          piVar17[0xc] = 0;
          if (local_4c != (void **)0x0) {
            piVar17[9] = (int)local_4c;
            piVar17[10] = (int)local_48;
            piVar17[0xb] = (int)local_44;
            local_4c[1] = piVar19;
            local_4c = (void **)0x0;
            piVar17[0xc] = local_40;
            local_40 = 0;
            local_48 = &local_50;
            local_44 = &local_50;
          }
          piVar17[0xe] = (int)local_38;
          piVar17[0xf] = local_38._4_4_;
          piVar17[0x10] = (int)local_30;
          piVar17[0x11] = local_30._4_4_;
          FUN_001a6d04(local_1b4);
          goto LAB_001c0ea8;
        }
        FUN_001adb60(&local_70,param_1 + 0x12);
        FUN_001adb60(&local_b8,piVar19);
        iVar11 = (*param_5)(&local_70,&local_b8);
        ppvVar8 = local_94;
        while (ppvVar8 != (void **)0x0) {
          FUN_0003226c(auStack_9c,ppvVar8[3]);
          ppvVar18 = ppvVar8[2];
          operator_delete(ppvVar8);
          ppvVar8 = ppvVar18;
        }
        if (local_a8 != (void *)0x0) {
          operator_delete(local_a8);
        }
        if (local_b4 != (undefined4 *)0x0) {
          operator_delete(local_b4);
        }
        ppvVar8 = local_4c;
        while (ppvVar8 != (void **)0x0) {
          FUN_0003226c(auStack_54,ppvVar8[3]);
          ppvVar18 = ppvVar8[2];
          operator_delete(ppvVar8);
          ppvVar8 = ppvVar18;
        }
        if (local_60 != (void *)0x0) {
          operator_delete(local_60);
        }
        if (local_6c != (undefined4 *)0x0) {
          operator_delete(local_6c);
        }
        if (iVar11 != 0) {
          iVar12 = param_1[1];
          local_70 = (undefined1 *)*param_1;
          ppvVar8 = (void **)param_1[9];
          iVar13 = param_1[3];
          iVar11 = param_1[2];
          local_5c = (void *)param_1[5];
          local_60 = (void *)param_1[4];
          local_58 = param_1[6];
          param_1[1] = 0;
          local_50 = (void *)0x0;
          local_4c = (void **)0x0;
          param_1[2] = 0;
          param_1[3] = 0;
          param_1[4] = 0;
          param_1[5] = 0;
          param_1[6] = 0;
          local_40 = 0;
          local_48 = &local_50;
          local_44 = &local_50;
          if (ppvVar8 != (void **)0x0) {
            local_48 = (void **)param_1[10];
            local_44 = (void **)param_1[0xb];
            local_40 = param_1[0xc];
            ppvVar8[1] = &local_50;
            local_4c = ppvVar8;
          }
          piVar19 = param_1 + 8;
          local_38 = *(undefined8 *)(param_1 + 0xe);
          local_30 = *(undefined8 *)(param_1 + 0x10);
          iVar3 = local_1ac[-0x12];
          param_1[2] = 0;
          param_1[3] = 0;
          param_1[1] = 0;
          iVar9 = local_1ac[-0x11];
          *param_1 = iVar3;
          param_1[1] = iVar9;
          local_1ac[-0x11] = 0;
          iVar3 = param_1[2];
          param_1[2] = local_1ac[-0x10];
          local_1ac[-0x10] = iVar3;
          iVar3 = param_1[3];
          param_1[3] = local_1ac[-0xf];
          local_1ac[-0xf] = iVar3;
          param_1[5] = 0;
          param_1[4] = 0;
          param_1[6] = 0;
          param_1[4] = local_1ac[-0xe];
          local_1ac[-0xe] = 0;
          iVar3 = param_1[5];
          param_1[5] = local_1ac[-0xd];
          local_1ac[-0xd] = iVar3;
          iVar3 = param_1[6];
          param_1[6] = local_1ac[-0xc];
          local_1ac[-0xc] = iVar3;
          param_1[9] = 0;
          param_1[10] = (int)piVar19;
          param_1[0xb] = (int)piVar19;
          iVar3 = local_1ac[-9];
          param_1[0xc] = 0;
          if (iVar3 != 0) {
            param_1[9] = iVar3;
            iVar9 = local_1ac[-6];
            param_1[10] = local_1ac[-8];
            param_1[0xb] = local_1ac[-7];
            *(int **)(iVar3 + 4) = piVar19;
            local_1ac[-9] = 0;
            local_1ac[-8] = (int)(local_1ac + -10);
            local_1ac[-7] = (int)(local_1ac + -10);
            param_1[0xc] = iVar9;
            local_1ac[-6] = 0;
          }
          piVar19 = local_1ac + -10;
          iVar3 = local_1ac[-3];
          pvVar2 = (void *)local_1ac[-0x11];
          param_1[0xe] = local_1ac[-4];
          param_1[0xf] = iVar3;
          iVar3 = local_1ac[-1];
          local_6c = (undefined4 *)0x0;
          param_1[0x10] = local_1ac[-2];
          param_1[0x11] = iVar3;
          local_1ac[-0x12] = (int)local_70;
          local_1ac[-0x11] = iVar12;
          local_1ac[-0x10] = iVar11;
          local_68 = (undefined4 *)0x0;
          local_1ac[-0xf] = iVar13;
          local_64 = 0;
          if (pvVar2 != (void *)0x0) {
            operator_delete(pvVar2);
          }
          pvVar7 = local_5c;
          pvVar2 = local_60;
          pvVar4 = (void *)local_1ac[-0xe];
          local_60 = (void *)0x0;
          local_5c = (void *)0x0;
          local_1ac[-0xe] = (int)pvVar2;
          local_1ac[-0xd] = (int)pvVar7;
          local_1ac[-0xc] = local_58;
          local_58 = 0;
          if (pvVar4 != (void *)0x0) {
            operator_delete(pvVar4);
          }
          pvVar2 = (void *)local_1ac[-9];
          while( true ) {
            if (pvVar2 == (void *)0x0) break;
            FUN_0003226c(local_1ac + -0xb,*(undefined4 *)((int)pvVar2 + 0xc));
            pvVar7 = *(void **)((int)pvVar2 + 8);
            operator_delete(pvVar2);
            pvVar2 = pvVar7;
          }
          local_1ac[-8] = (int)piVar19;
          local_1ac[-7] = (int)piVar19;
          local_1ac[-9] = 0;
          local_1ac[-6] = 0;
          if (local_4c != (void **)0x0) {
            local_1ac[-9] = (int)local_4c;
            local_1ac[-8] = (int)local_48;
            local_1ac[-7] = (int)local_44;
            local_4c[1] = piVar19;
            local_1ac[-6] = local_40;
            local_4c = (void **)0x0;
            local_40 = 0;
            local_48 = &local_50;
            local_44 = &local_50;
          }
          local_38._4_4_ = (int)((ulonglong)local_38 >> 0x20);
          local_30._4_4_ = (int)((ulonglong)local_30 >> 0x20);
          local_1ac[-4] = (int)local_38;
          local_1ac[-3] = local_38._4_4_;
          local_1ac[-2] = (int)local_30;
          local_1ac[-1] = local_30._4_4_;
          FUN_001a6d04(&local_70);
          goto LAB_001c0ea8;
        }
        local_70 = (undefined1 *)*param_1;
        iVar11 = param_1[1];
        iVar3 = param_1[2];
        ppvVar8 = (void **)param_1[9];
        param_1[1] = 0;
        iVar12 = param_1[3];
        iVar9 = param_1[4];
        iVar13 = param_1[5];
        iVar15 = param_1[6];
        param_1[2] = 0;
        param_1[3] = 0;
        param_1[4] = 0;
        param_1[5] = 0;
        param_1[6] = 0;
        local_40 = 0;
        local_4c = (void **)0x0;
        local_48 = &local_50;
        local_44 = &local_50;
        if (ppvVar8 != (void **)0x0) {
          local_48 = (void **)param_1[10];
          local_44 = (void **)param_1[0xb];
          local_40 = param_1[0xc];
          ppvVar8[1] = &local_50;
          local_4c = ppvVar8;
        }
        piVar19 = param_1 + 8;
        local_30 = *(undefined8 *)(param_1 + 0x10);
        param_1[1] = param_1[0x13];
        *param_1 = param_1[0x12];
        iVar5 = param_1[0x1b];
        local_38 = *(undefined8 *)(param_1 + 0xe);
        param_1[2] = param_1[0x14];
        param_1[4] = param_1[0x16];
        param_1[3] = param_1[0x15];
        param_1[5] = param_1[0x17];
        param_1[10] = (int)piVar19;
        param_1[0xb] = (int)piVar19;
        param_1[0x13] = 0;
        param_1[6] = param_1[0x18];
        param_1[0x14] = 0;
        param_1[0x15] = 0;
        param_1[0x16] = 0;
        param_1[0x17] = 0;
        param_1[0x18] = 0;
        param_1[9] = 0;
        param_1[0xc] = 0;
        if (iVar5 != 0) {
          iVar10 = param_1[0x1e];
          param_1[9] = iVar5;
          param_1[10] = param_1[0x1c];
          param_1[0xb] = param_1[0x1d];
          *(int **)(iVar5 + 4) = piVar19;
          param_1[0x1b] = 0;
          param_1[0xc] = iVar10;
          param_1[0x1e] = 0;
          param_1[0x1c] = (int)(param_1 + 0x1a);
          param_1[0x1d] = (int)(param_1 + 0x1a);
        }
        piVar19 = param_1 + 0x1a;
        param_1[0xe] = param_1[0x20];
        param_1[0xf] = param_1[0x21];
        param_1[0x12] = (int)local_70;
        local_6c = (undefined4 *)0x0;
        param_1[0x10] = param_1[0x22];
        param_1[0x11] = param_1[0x23];
        param_1[0x13] = iVar11;
        param_1[0x14] = iVar3;
        param_1[0x15] = iVar12;
        param_1[0x16] = iVar9;
        param_1[0x17] = iVar13;
        local_68 = (undefined4 *)0x0;
        param_1[0x18] = iVar15;
        local_64 = 0;
        local_60 = (void *)0x0;
        local_5c = (void *)0x0;
        local_58 = 0;
        bVar23 = false;
        local_50 = (void *)0x0;
        pvVar2 = (void *)0x0;
        while (bVar23) {
          FUN_0003226c(param_1 + 0x19,*(undefined4 *)((int)pvVar2 + 0xc));
          pvVar7 = *(void **)((int)pvVar2 + 8);
          operator_delete(pvVar2);
          bVar23 = pvVar7 != (void *)0x0;
          pvVar2 = pvVar7;
        }
        param_1[0x1c] = (int)piVar19;
        param_1[0x1d] = (int)piVar19;
        param_1[0x1b] = 0;
        param_1[0x1e] = 0;
        if (local_4c != (void **)0x0) {
          param_1[0x1b] = (int)local_4c;
          param_1[0x1c] = (int)local_48;
          param_1[0x1d] = (int)local_44;
          local_4c[1] = piVar19;
          param_1[0x1e] = local_40;
          local_4c = (void **)0x0;
          local_40 = 0;
          local_48 = &local_50;
          local_44 = &local_50;
        }
      }
      local_1b4 = &local_70;
      param_1[0x20] = (int)local_38;
      param_1[0x21] = local_38._4_4_;
      param_1[0x22] = (int)local_30;
      param_1[0x23] = local_30._4_4_;
      FUN_001a6d04(local_1b4);
LAB_001c0ea8:
      local_1c4 = param_1 + 0x24;
      local_1c0 = local_1ac;
      do {
        local_1b4 = &local_70;
        puVar21 = (undefined4 *)local_1c4[-0x10];
        local_1ac = local_1c4 + -0x12;
        puVar6 = (undefined4 *)local_1c4[-0x11];
        local_b4 = (undefined4 *)0x0;
        local_b8 = (undefined1 *)local_1c4[-0x12];
        uVar20 = (int)puVar21 - (int)puVar6;
        local_b0 = (undefined4 *)0x0;
        local_ac = (void *)0x0;
        puVar1 = (undefined4 *)0x0;
        if ((int)uVar20 >> 3 != 0) {
          if (0x1fffffff < (uint)((int)uVar20 >> 3)) goto LAB_001c265e;
          puVar1 = operator_new(uVar20);
          puVar6 = (undefined4 *)local_1c4[-0x11];
          puVar21 = (undefined4 *)local_1c4[-0x10];
        }
        local_ac = (void *)(uVar20 + (int)puVar1);
        local_b0 = puVar1;
        if (puVar21 != puVar6) {
          puVar14 = puVar6;
          puVar16 = puVar1;
          do {
            if (puVar16 != (undefined4 *)0x0) {
              *puVar16 = *puVar14;
              puVar16[1] = puVar14[1];
            }
            puVar14 = puVar14 + 2;
            puVar16 = puVar16 + 2;
          } while (puVar21 != puVar14);
          local_b0 = (undefined4 *)
                     ((int)puVar1 + ((int)puVar21 - (int)(puVar6 + 2) & 0xfffffff8U) + 8);
        }
        local_a8 = (void *)0x0;
        local_a4 = (void *)0x0;
        pvVar2 = (void *)local_1c4[-0xe];
        local_a0 = (void *)0x0;
        uVar20 = local_1c4[-0xd] - (int)pvVar2;
        local_b4 = puVar1;
        if ((int)uVar20 >> 2 == 0) {
          iVar11 = 0;
          local_a4 = (void *)0x0;
          uVar22 = uVar20;
        }
        else {
          if (0x3fffffff < (uint)((int)uVar20 >> 2)) {
                    /* WARNING: Subroutine does not return */
            std::__throw_bad_alloc();
          }
          local_a4 = operator_new(uVar20);
          pvVar2 = (void *)local_1c4[-0xe];
          uVar22 = local_1c4[-0xd] - (int)pvVar2;
          iVar11 = (int)uVar22 >> 2;
        }
        local_a0 = (void *)(uVar20 + (int)local_a4);
        local_a8 = local_a4;
        if (iVar11 != 0) {
          local_a4 = memmove(local_a4,pvVar2,uVar22);
        }
        local_a4 = (void *)((int)local_a4 + uVar22);
        local_98 = (void *)0x0;
        local_94 = (void **)0x0;
        local_88 = 0;
        local_90 = &local_98;
        local_8c = &local_98;
        if (local_1c4[-9] != 0) {
          local_70 = auStack_9c;
          local_94 = (void **)FUN_0012e85c(auStack_9c,local_1c4[-9],&local_98,local_1b4);
          local_90 = local_94;
          while( true ) {
            local_8c = local_94;
            if (local_90[2] == (void **)0x0) break;
            local_90 = local_90[2];
          }
          for (; local_8c[3] != (void **)0x0; local_8c = local_8c[3]) {
          }
          local_88 = local_1c4[-6];
        }
        puVar6 = (undefined4 *)param_1[2];
        puVar21 = (undefined4 *)param_1[1];
        local_80 = *(undefined8 *)(local_1c4 + -4);
        local_78 = *(undefined8 *)(local_1c4 + -2);
        uVar20 = (int)puVar6 - (int)puVar21;
        local_6c = (undefined4 *)0x0;
        local_70 = (undefined1 *)*param_1;
        local_68 = (undefined4 *)0x0;
        local_64 = 0;
        puVar1 = (undefined4 *)0x0;
        if ((int)uVar20 >> 3 != 0) {
          if (0x1fffffff < (uint)((int)uVar20 >> 3)) {
                    /* WARNING: Subroutine does not return */
            std::__throw_bad_alloc();
          }
          puVar1 = operator_new(uVar20);
          puVar21 = (undefined4 *)param_1[1];
          puVar6 = (undefined4 *)param_1[2];
        }
        local_64 = uVar20 + (int)puVar1;
        local_68 = puVar1;
        if (puVar21 != puVar6) {
          puVar14 = puVar1;
          puVar16 = puVar21;
          do {
            if (puVar14 != (undefined4 *)0x0) {
              *puVar14 = *puVar16;
              puVar14[1] = puVar16[1];
            }
            puVar16 = puVar16 + 2;
            puVar14 = puVar14 + 2;
          } while (puVar16 != puVar6);
          local_68 = (undefined4 *)
                     ((int)puVar1 + ((int)puVar16 - (int)(puVar21 + 2) & 0xfffffff8U) + 8);
        }
        pvVar2 = (void *)param_1[4];
        local_60 = (void *)0x0;
        local_5c = (void *)0x0;
        uVar20 = param_1[5] - (int)pvVar2;
        local_58 = 0;
        local_6c = puVar1;
        if ((int)uVar20 >> 2 == 0) {
          iVar11 = 0;
          local_5c = (void *)0x0;
          uVar22 = uVar20;
        }
        else {
          if (0x3fffffff < (uint)((int)uVar20 >> 2)) {
                    /* WARNING: Subroutine does not return */
            std::__throw_bad_alloc();
          }
          local_5c = operator_new(uVar20);
          pvVar2 = (void *)param_1[4];
          uVar22 = param_1[5] - (int)pvVar2;
          iVar11 = (int)uVar22 >> 2;
        }
        local_58 = uVar20 + (int)local_5c;
        local_60 = local_5c;
        if (iVar11 != 0) {
          local_5c = memmove(local_5c,pvVar2,uVar22);
        }
        local_5c = (void *)((int)local_5c + uVar22);
        local_50 = (void *)0x0;
        local_4c = (void **)0x0;
        local_40 = 0;
        local_48 = &local_50;
        local_44 = &local_50;
        if (param_1[9] != 0) {
          local_100 = auStack_54;
          local_4c = (void **)FUN_0012e85c(local_100,param_1[9],&local_50,&local_100);
          local_48 = local_4c;
          while( true ) {
            local_44 = local_4c;
            if (local_48[2] == (void **)0x0) break;
            local_48 = local_48[2];
          }
          for (; local_44[3] != (void **)0x0; local_44 = local_44[3]) {
          }
          local_40 = param_1[0xc];
        }
        local_38 = *(undefined8 *)(param_1 + 0xe);
        local_30 = *(undefined8 *)(param_1 + 0x10);
        iVar11 = (*param_5)(&local_b8,local_1b4);
        ppvVar8 = local_4c;
        while (ppvVar8 != (void **)0x0) {
          FUN_0003226c(auStack_54,ppvVar8[3]);
          ppvVar18 = ppvVar8[2];
          operator_delete(ppvVar8);
          ppvVar8 = ppvVar18;
        }
        if (local_60 != (void *)0x0) {
          operator_delete(local_60);
        }
        ppvVar8 = local_94;
        if (local_6c != (undefined4 *)0x0) {
          operator_delete(local_6c);
          ppvVar8 = local_94;
        }
        while (ppvVar8 != (void **)0x0) {
          FUN_0003226c(auStack_9c,ppvVar8[3]);
          ppvVar18 = ppvVar8[2];
          operator_delete(ppvVar8);
          ppvVar8 = ppvVar18;
        }
        if (local_a8 != (void *)0x0) {
          operator_delete(local_a8);
        }
        if (local_b4 != (undefined4 *)0x0) {
          operator_delete(local_b4);
        }
        if (iVar11 == 0) {
          piVar19 = local_1c0;
          do {
            local_1c0 = piVar19;
            local_1b8 = &local_b8;
            piVar19 = local_1c0 + -0x12;
            puVar21 = (undefined4 *)param_1[2];
            puVar6 = (undefined4 *)param_1[1];
            local_70 = (undefined1 *)*param_1;
            local_6c = (undefined4 *)0x0;
            uVar20 = (int)puVar21 - (int)puVar6;
            local_68 = (undefined4 *)0x0;
            local_64 = 0;
            puVar1 = (undefined4 *)0x0;
            if ((int)uVar20 >> 3 != 0) {
              if (0x1fffffff < (uint)((int)uVar20 >> 3)) goto LAB_001c265e;
              puVar1 = operator_new(uVar20);
              puVar6 = (undefined4 *)param_1[1];
              puVar21 = (undefined4 *)param_1[2];
            }
            local_64 = (int)puVar1 + uVar20;
            local_68 = puVar1;
            if (puVar21 != puVar6) {
              puVar14 = puVar1;
              puVar16 = puVar6;
              do {
                if (puVar14 != (undefined4 *)0x0) {
                  *puVar14 = *puVar16;
                  puVar14[1] = puVar16[1];
                }
                puVar16 = puVar16 + 2;
                puVar14 = puVar14 + 2;
              } while (puVar21 != puVar16);
              local_68 = (undefined4 *)
                         ((int)puVar1 + ((int)puVar21 - (int)(puVar6 + 2) & 0xfffffff8U) + 8);
            }
            pvVar2 = (void *)param_1[4];
            local_60 = (void *)0x0;
            uVar20 = param_1[5] - (int)pvVar2;
            local_5c = (void *)0x0;
            local_58 = 0;
            local_6c = puVar1;
            if ((int)uVar20 >> 2 == 0) {
              iVar11 = 0;
              local_5c = (void *)0x0;
              uVar22 = uVar20;
            }
            else {
              if (0x3fffffff < (uint)((int)uVar20 >> 2)) {
                    /* WARNING: Subroutine does not return */
                std::__throw_bad_alloc();
              }
              local_5c = operator_new(uVar20);
              pvVar2 = (void *)param_1[4];
              uVar22 = param_1[5] - (int)pvVar2;
              iVar11 = (int)uVar22 >> 2;
            }
            local_58 = (int)local_5c + uVar20;
            local_60 = local_5c;
            if (iVar11 != 0) {
              local_5c = memmove(local_5c,pvVar2,uVar22);
            }
            local_5c = (void *)((int)local_5c + uVar22);
            local_50 = (void *)0x0;
            local_4c = (void **)0x0;
            local_40 = 0;
            local_48 = &local_50;
            local_44 = &local_50;
            if (param_1[9] != 0) {
              local_b8 = auStack_54;
              local_4c = (void **)FUN_0012e85c(auStack_54,param_1[9],&local_50,local_1b8);
              local_48 = local_4c;
              while( true ) {
                local_44 = local_4c;
                if (local_48[2] == (void **)0x0) break;
                local_48 = local_48[2];
              }
              for (; local_44[3] != (void **)0x0; local_44 = local_44[3]) {
              }
              local_40 = param_1[0xc];
            }
            puVar6 = (undefined4 *)local_1c0[-0x10];
            puVar21 = (undefined4 *)local_1c0[-0x11];
            local_38 = *(undefined8 *)(param_1 + 0xe);
            local_30 = *(undefined8 *)(param_1 + 0x10);
            uVar20 = (int)puVar6 - (int)puVar21;
            local_b4 = (undefined4 *)0x0;
            local_b8 = (undefined1 *)*piVar19;
            local_b0 = (undefined4 *)0x0;
            local_ac = (void *)0x0;
            puVar1 = (undefined4 *)0x0;
            if ((int)uVar20 >> 3 != 0) {
              if (0x1fffffff < (uint)((int)uVar20 >> 3)) {
                    /* WARNING: Subroutine does not return */
                std::__throw_bad_alloc();
              }
              puVar1 = operator_new(uVar20);
              puVar21 = (undefined4 *)local_1c0[-0x11];
              puVar6 = (undefined4 *)local_1c0[-0x10];
            }
            local_ac = (void *)((int)puVar1 + uVar20);
            local_b0 = puVar1;
            if (puVar21 != puVar6) {
              puVar14 = puVar1;
              puVar16 = puVar21;
              do {
                if (puVar14 != (undefined4 *)0x0) {
                  *puVar14 = *puVar16;
                  puVar14[1] = puVar16[1];
                }
                puVar16 = puVar16 + 2;
                puVar14 = puVar14 + 2;
              } while (puVar16 != puVar6);
              local_b0 = (undefined4 *)
                         ((int)puVar1 + ((int)puVar16 - (int)(puVar21 + 2) & 0xfffffff8U) + 8);
            }
            pvVar2 = (void *)local_1c0[-0xe];
            local_a8 = (void *)0x0;
            uVar20 = local_1c0[-0xd] - (int)pvVar2;
            local_a4 = (void *)0x0;
            local_a0 = (void *)0x0;
            local_b4 = puVar1;
            if ((int)uVar20 >> 2 == 0) {
              iVar11 = 0;
              local_a4 = (void *)0x0;
              uVar22 = uVar20;
            }
            else {
              if (0x3fffffff < (uint)((int)uVar20 >> 2)) {
                    /* WARNING: Subroutine does not return */
                std::__throw_bad_alloc();
              }
              local_a4 = operator_new(uVar20);
              pvVar2 = (void *)local_1c0[-0xe];
              uVar22 = local_1c0[-0xd] - (int)pvVar2;
              iVar11 = (int)uVar22 >> 2;
            }
            local_a0 = (void *)((int)local_a4 + uVar20);
            local_a8 = local_a4;
            if (iVar11 != 0) {
              local_a4 = memmove(local_a4,pvVar2,uVar22);
            }
            local_a4 = (void *)((int)local_a4 + uVar22);
            local_98 = (void *)0x0;
            local_94 = (void **)0x0;
            local_88 = 0;
            local_90 = &local_98;
            local_8c = &local_98;
            if (local_1c0[-9] != 0) {
              local_100 = auStack_9c;
              local_94 = (void **)FUN_0012e85c(auStack_9c,local_1c0[-9],&local_98,&local_100);
              local_90 = local_94;
              while( true ) {
                local_8c = local_94;
                if (local_90[2] == (void **)0x0) break;
                local_90 = local_90[2];
              }
              for (; local_8c[3] != (void **)0x0; local_8c = local_8c[3]) {
              }
              local_88 = local_1c0[-6];
            }
            local_78 = *(undefined8 *)(local_1c0 + -2);
            local_80 = *(undefined8 *)(local_1c0 + -4);
            pvVar2 = (void *)(*param_5)(local_1b4,local_1b8);
            ppvVar8 = local_94;
            while (ppvVar8 != (void **)0x0) {
              FUN_0003226c(auStack_9c,ppvVar8[3]);
              ppvVar18 = ppvVar8[2];
              operator_delete(ppvVar8);
              ppvVar8 = ppvVar18;
            }
            if (local_a8 != (void *)0x0) {
              operator_delete(local_a8);
            }
            ppvVar8 = local_4c;
            if (local_b4 != (undefined4 *)0x0) {
              operator_delete(local_b4);
              ppvVar8 = local_4c;
            }
            while (ppvVar8 != (void **)0x0) {
              FUN_0003226c(auStack_54,ppvVar8[3]);
              ppvVar18 = ppvVar8[2];
              operator_delete(ppvVar8);
              ppvVar8 = ppvVar18;
            }
            if (local_60 != (void *)0x0) {
              operator_delete(local_60);
            }
            if (local_6c != (undefined4 *)0x0) {
              operator_delete(local_6c);
            }
          } while (pvVar2 != (void *)0x0);
          if (piVar19 <= local_1ac) goto LAB_001c16ba;
          iVar12 = local_1c4[-0xf];
          local_58 = local_1c4[-0xc];
          local_70 = (undefined1 *)local_1c4[-0x12];
          iVar13 = local_1c4[-0x11];
          iVar11 = local_1c4[-0x10];
          ppvVar8 = (void **)local_1c4[-9];
          local_60 = (void *)local_1c4[-0xe];
          local_5c = (void *)local_1c4[-0xd];
          local_1c4[-0x11] = 0;
          local_1c4[-0x10] = 0;
          local_1c4[-0xe] = 0;
          local_1c4[-0xd] = 0;
          local_1c4[-0xc] = 0;
          local_1c4[-0xf] = 0;
          local_40 = 0;
          local_4c = (void **)0x0;
          local_48 = &local_50;
          local_44 = &local_50;
          if (ppvVar8 != (void **)0x0) {
            local_48 = (void **)local_1c4[-8];
            local_44 = (void **)local_1c4[-7];
            local_40 = local_1c4[-6];
            ppvVar8[1] = &local_50;
            local_1c4[-6] = 0;
            local_4c = ppvVar8;
          }
          piVar17 = local_1c4 + -10;
          iVar3 = *piVar19;
          local_1c4[-0x11] = 0;
          local_1c4[-0x10] = 0;
          local_1c4[-0xf] = 0;
          iVar9 = local_1c0[-0x11];
          local_1c4[-0x12] = iVar3;
          local_38 = *(undefined8 *)(local_1c4 + -4);
          local_1c4[-0x11] = iVar9;
          local_30 = *(undefined8 *)(local_1c4 + -2);
          local_1c0[-0x11] = 0;
          iVar3 = local_1c4[-0x10];
          local_1c4[-0x10] = local_1c0[-0x10];
          local_1c0[-0x10] = iVar3;
          iVar3 = local_1c4[-0xf];
          local_1c4[-0xf] = local_1c0[-0xf];
          local_1c0[-0xf] = iVar3;
          local_1c4[-0xe] = 0;
          local_1c4[-0xd] = 0;
          local_1c4[-0xc] = 0;
          local_1c4[-0xe] = local_1c0[-0xe];
          local_1c0[-0xe] = 0;
          iVar3 = local_1c4[-0xd];
          local_1c4[-0xd] = local_1c0[-0xd];
          local_1c0[-0xd] = iVar3;
          iVar3 = local_1c4[-0xc];
          local_1c4[-0xc] = local_1c0[-0xc];
          local_1c0[-0xc] = iVar3;
          local_1c4[-9] = 0;
          local_1c4[-8] = (int)piVar17;
          local_1c4[-7] = (int)piVar17;
          iVar3 = local_1c0[-9];
          local_1c4[-6] = 0;
          if (iVar3 != 0) {
            local_1c4[-9] = iVar3;
            iVar9 = local_1c0[-6];
            local_1c4[-8] = local_1c0[-8];
            local_1c4[-7] = local_1c0[-7];
            *(int **)(iVar3 + 4) = piVar17;
            local_1c0[-9] = 0;
            local_1c0[-8] = (int)(local_1c0 + -10);
            local_1c0[-7] = (int)(local_1c0 + -10);
            local_1c4[-6] = iVar9;
            local_1c0[-6] = 0;
          }
          piVar17 = local_1c0 + -10;
          pvVar7 = (void *)local_1c0[-0x11];
          local_6c = (undefined4 *)0x0;
          *(undefined8 *)(local_1c4 + -4) = *(undefined8 *)(local_1c0 + -4);
          local_68 = (undefined4 *)0x0;
          local_64 = 0;
          *(undefined8 *)(local_1c4 + -2) = *(undefined8 *)(local_1c0 + -2);
          *piVar19 = (int)local_70;
          local_1c0[-0x10] = iVar11;
          local_1c0[-0xf] = iVar12;
          local_1c0[-0x11] = iVar13;
          local_50 = pvVar2;
          if (pvVar7 != (void *)0x0) {
            operator_delete(pvVar7);
          }
          pvVar2 = (void *)local_1c0[-0xe];
          local_1c0[-0xd] = (int)local_5c;
          local_1c0[-0xe] = (int)local_60;
          local_60 = (void *)0x0;
          local_5c = (void *)0x0;
          local_1c0[-0xc] = local_58;
          local_58 = 0;
          if (pvVar2 != (void *)0x0) {
            operator_delete(pvVar2);
          }
          pvVar2 = (void *)local_1c0[-9];
          while( true ) {
            if (pvVar2 == (void *)0x0) break;
            FUN_0003226c(local_1c0 + -0xb,*(undefined4 *)((int)pvVar2 + 0xc));
            pvVar7 = *(void **)((int)pvVar2 + 8);
            operator_delete(pvVar2);
            pvVar2 = pvVar7;
          }
          local_1c0[-9] = 0;
          local_1c0[-8] = (int)piVar17;
          local_1c0[-7] = (int)piVar17;
          local_1c0[-6] = 0;
          if (local_4c != (void **)0x0) {
            local_1c0[-9] = (int)local_4c;
            local_1c0[-8] = (int)local_48;
            local_1c0[-7] = (int)local_44;
            local_4c[1] = piVar17;
            local_1c0[-6] = local_40;
          }
          local_38._4_4_ = (int)((ulonglong)local_38 >> 0x20);
          local_30._4_4_ = (int)((ulonglong)local_30 >> 0x20);
          local_1c0[-4] = (int)local_38;
          local_1c0[-3] = local_38._4_4_;
          local_1c0[-2] = (int)local_30;
          local_1c0[-1] = local_30._4_4_;
          if (local_60 != (void *)0x0) {
            operator_delete(local_60);
          }
          local_1c0 = piVar19;
          if (local_6c != (undefined4 *)0x0) {
            operator_delete(local_6c);
          }
        }
        local_1c4 = local_1c4 + 0x12;
      } while( true );
    }
LAB_001c2328:
    local_1a4 = &local_98;
    local_1b4 = &local_70;
    local_1b8 = &local_b8;
    iVar11 = (iVar11 >> 3) * 0x38e38e39;
    pvVar2 = (void *)(iVar11 + -2 >> 1);
    piVar19 = param_1 + (int)pvVar2 * 0x12 + 8;
    while( true ) {
      local_64 = piVar19[-5];
      local_60 = (void *)piVar19[-4];
      local_5c = (void *)piVar19[-3];
      local_b8 = (undefined1 *)piVar19[-8];
      local_6c = (undefined4 *)piVar19[-7];
      local_68 = (undefined4 *)piVar19[-6];
      pvVar7 = (void *)piVar19[1];
      local_58 = piVar19[-2];
      local_98 = (void *)0x0;
      local_94 = (void *)0x0;
      piVar19[-7] = 0;
      piVar19[-6] = 0;
      piVar19[-5] = 0;
      piVar19[-4] = 0;
      piVar19[-3] = 0;
      piVar19[-2] = 0;
      local_88 = 0;
      local_90 = local_1a4;
      local_8c = local_1a4;
      if (pvVar7 != (void *)0x0) {
        local_90 = (void **)piVar19[2];
        local_88 = piVar19[4];
        local_8c = (void **)piVar19[3];
        *(void ***)((int)pvVar7 + 4) = local_1a4;
        piVar19[1] = 0;
        piVar19[2] = (int)piVar19;
        piVar19[3] = (int)piVar19;
        piVar19[4] = 0;
        local_94 = pvVar7;
      }
      iVar12 = local_88;
      local_80 = *(undefined8 *)(piVar19 + 6);
      local_78 = *(undefined8 *)(piVar19 + 8);
      local_b4 = (void *)0x0;
      local_50 = (void *)0x0;
      local_4c = (void *)0x0;
      local_b0 = (undefined4 *)0x0;
      local_ac = (void *)0x0;
      local_a8 = (void *)0x0;
      local_a4 = (void *)0x0;
      local_a0 = (void *)0x0;
      local_40 = 0;
      local_48 = &local_50;
      local_44 = &local_50;
      if (pvVar7 != (void *)0x0) {
        local_48 = local_90;
        local_44 = local_8c;
        *(void ***)((int)pvVar7 + 4) = &local_50;
        local_94 = (void *)0x0;
        local_90 = local_1a4;
        local_8c = local_1a4;
        local_88 = 0;
        local_4c = pvVar7;
        local_40 = iVar12;
      }
      local_70 = local_b8;
      local_38 = local_80;
      local_30 = local_78;
      FUN_001c0094(param_1,pvVar2,iVar11,local_1b4,param_5);
      ppvVar8 = local_4c;
      while (ppvVar8 != (void *)0x0) {
        FUN_0003226c(auStack_54,*(undefined4 *)((int)ppvVar8 + 0xc));
        pvVar7 = *(void **)((int)ppvVar8 + 8);
        operator_delete(ppvVar8);
        ppvVar8 = pvVar7;
      }
      if (local_60 != (void *)0x0) {
        operator_delete(local_60);
      }
      if (local_6c != (void *)0x0) {
        operator_delete(local_6c);
      }
      if (pvVar2 == (void *)0x0) break;
      pvVar2 = (void *)((int)pvVar2 + -1);
      if (local_94 != (void *)0x0) {
        ppvVar8 = local_94;
        do {
          FUN_0003226c(auStack_9c,*(undefined4 *)((int)ppvVar8 + 0xc));
          pvVar7 = *(void **)((int)ppvVar8 + 8);
          operator_delete(ppvVar8);
          ppvVar8 = pvVar7;
        } while (pvVar7 != (void *)0x0);
      }
      if (local_a8 != (void *)0x0) {
        operator_delete(local_a8);
      }
      if (local_b4 != (void *)0x0) {
        operator_delete(local_b4);
      }
      piVar19 = piVar19 + -0x12;
    }
    local_1ac = local_1ac + -10;
    FUN_001a6d04(local_1b8);
    do {
      local_5c = (void *)local_1ac[-3];
      local_b8 = (undefined1 *)local_1ac[-8];
      local_6c = (undefined4 *)local_1ac[-7];
      local_68 = (undefined4 *)local_1ac[-6];
      local_58 = local_1ac[-2];
      pvVar7 = (void *)local_1ac[1];
      local_64 = local_1ac[-5];
      local_60 = (void *)local_1ac[-4];
      local_1ac[-7] = 0;
      local_94 = (void *)0x0;
      local_1ac[-6] = 0;
      local_1ac[-5] = 0;
      local_1ac[-4] = 0;
      local_1ac[-3] = 0;
      local_1ac[-2] = 0;
      local_90 = local_1a4;
      local_8c = local_1a4;
      iVar11 = 0;
      local_88 = iVar11;
      if (pvVar7 != (void *)0x0) {
        local_90 = (void **)local_1ac[2];
        local_88 = local_1ac[4];
        local_8c = (void **)local_1ac[3];
        *(void ***)((int)pvVar7 + 4) = local_1a4;
        local_1ac[1] = 0;
        local_1ac[2] = (int)local_1ac;
        local_1ac[3] = (int)local_1ac;
        local_1ac[4] = 0;
        local_94 = pvVar7;
      }
      iVar12 = *param_1;
      local_1ac[-6] = 0;
      local_1ac[-5] = 0;
      local_1ac[-7] = 0;
      local_1ac[-8] = iVar12;
      local_80 = *(undefined8 *)(local_1ac + 6);
      local_78 = *(undefined8 *)(local_1ac + 8);
      local_1ac[-7] = param_1[1];
      param_1[1] = 0;
      iVar12 = local_1ac[-6];
      local_1ac[-6] = param_1[2];
      param_1[2] = iVar12;
      iVar12 = local_1ac[-5];
      local_1ac[-5] = param_1[3];
      param_1[3] = iVar12;
      local_1ac[-3] = 0;
      local_1ac[-4] = 0;
      local_1ac[-2] = 0;
      local_1ac[-4] = param_1[4];
      param_1[4] = 0;
      iVar12 = local_1ac[-3];
      local_1ac[-3] = param_1[5];
      param_1[5] = iVar12;
      iVar12 = local_1ac[-2];
      local_1ac[-2] = param_1[6];
      param_1[6] = iVar12;
      local_98 = (void *)0x0;
      local_1ac[1] = 0;
      local_1ac[2] = (int)local_1ac;
      local_1ac[3] = (int)local_1ac;
      iVar12 = param_1[9];
      local_1ac[4] = 0;
      if (iVar12 != 0) {
        local_1ac[1] = iVar12;
        iVar13 = param_1[0xc];
        local_1ac[2] = param_1[10];
        local_1ac[3] = param_1[0xb];
        *(int **)(iVar12 + 4) = local_1ac;
        param_1[9] = 0;
        param_1[10] = (int)(param_1 + 8);
        param_1[0xb] = (int)(param_1 + 8);
        local_1ac[4] = iVar13;
        param_1[0xc] = 0;
      }
      iVar12 = (int)local_1ac + (-0x20 - (int)param_1);
      *(undefined8 *)(local_1ac + 6) = *(undefined8 *)(param_1 + 0xe);
      *(undefined8 *)(local_1ac + 8) = *(undefined8 *)(param_1 + 0x10);
      local_4c = (void *)0x0;
      local_48 = &local_50;
      local_44 = &local_50;
      local_40 = iVar11;
      if (local_94 != (void *)0x0) {
        local_4c = local_94;
        local_48 = local_90;
        local_44 = local_8c;
        *(void ***)((int)local_94 + 4) = &local_50;
        local_90 = local_1a4;
        local_8c = local_1a4;
        local_40 = local_88;
        local_94 = (void *)0x0;
        local_88 = iVar11;
      }
      local_b4 = pvVar2;
      local_b0 = pvVar2;
      local_ac = pvVar2;
      local_a8 = pvVar2;
      local_a4 = pvVar2;
      local_a0 = pvVar2;
      local_70 = local_b8;
      local_50 = pvVar2;
      local_38 = local_80;
      local_30 = local_78;
      FUN_001c0094(param_1,0,(iVar12 >> 3) * 0x38e38e39,local_1b4,param_5);
      ppvVar8 = local_4c;
      while (ppvVar8 != (void *)0x0) {
        FUN_0003226c(auStack_54,*(undefined4 *)((int)ppvVar8 + 0xc));
        pvVar7 = *(void **)((int)ppvVar8 + 8);
        operator_delete(ppvVar8);
        ppvVar8 = pvVar7;
      }
      if (local_60 != (void *)0x0) {
        operator_delete(local_60);
      }
      if (local_6c != (void *)0x0) {
        operator_delete(local_6c);
      }
      ppvVar8 = local_94;
      while (ppvVar8 != (void *)0x0) {
        FUN_0003226c(auStack_9c,*(undefined4 *)((int)ppvVar8 + 0xc));
        pvVar7 = *(void **)((int)ppvVar8 + 8);
        operator_delete(ppvVar8);
        ppvVar8 = pvVar7;
      }
      if (local_a8 != (void *)0x0) {
        operator_delete(local_a8);
      }
      if (local_b4 != (void *)0x0) {
        operator_delete(local_b4);
      }
      local_1ac = local_1ac + -0x12;
    } while (0x8f < iVar12);
  }
  return;
LAB_001c16ba:
  FUN_001c0690(local_1ac);
  iVar11 = (int)local_1ac - (int)param_1;
  if (iVar11 < 0x4c8) {
    return;
  }
  if (local_19c == 0) goto LAB_001c2328;
  goto LAB_001c06ca;
}

