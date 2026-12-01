// rea decompile_all
// name: FUN_0007676c
// address: 0x7676c
// body: available
// range: 0x7676c-0x76dc5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x76dc2 to 0x18fac <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0007676c(void)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  void *pvVar7;
  ostream *poVar8;
  size_t sVar9;
  uint *puVar10;
  size_t *psVar11;
  void *__src;
  int iVar12;
  int *piVar13;
  undefined1 *puVar14;
  void *pvVar15;
  int iVar16;
  int *piVar17;
  int *piVar18;
  bool bVar19;
  int local_17c;
  size_t local_170;
  size_t local_16c;
  int local_168 [2];
  void *local_160;
  int local_15c;
  undefined4 local_158;
  void *local_154;
  void *local_150;
  void *local_14c;
  undefined1 *local_148 [2];
  undefined1 auStack_140 [16];
  undefined1 *local_130;
  int local_12c;
  undefined1 auStack_128 [16];
  undefined1 *local_118;
  int local_114;
  undefined1 auStack_110 [16];
  uint *local_100;
  size_t local_fc;
  uint local_f8 [4];
  size_t *local_e8;
  size_t local_e4;
  size_t local_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined1 *local_d0 [2];
  undefined1 auStack_c8 [16];
  int local_b8;
  undefined1 local_b4;
  undefined1 local_b3;
  char local_a8 [132];
  
  local_154 = (void *)0x0;
  local_150 = (void *)0x0;
  local_14c = (void *)0x0;
  local_160 = (void *)0x0;
  local_15c = 0;
  local_158 = 0;
  FUN_00060c94();
  iVar3 = FUN_001723c0();
  uVar4 = FUN_00060c94();
  local_17c = FUN_00172610(uVar4,&local_160);
  if (local_17c == 0) {
    if (0xf < local_15c - (int)local_160) {
      iVar6 = 0;
      do {
        pvVar7 = local_160;
        local_fc = 0;
        local_f8[0] = local_f8[0] & 0xffffff00;
        iVar12 = iVar6 + 1;
        local_168[0] = -1;
        local_100 = local_f8;
        memset(&local_b8,0,0x90);
        local_b8 = *(int *)((int)pvVar7 + iVar6 * 0x10);
        local_b3 = (undefined1)iVar12;
        if (iVar3 == local_b8 && iVar3 != 0) {
          local_b4 = 1;
        }
        DataMemoryBarrier(0x1b);
        if ((-1 < (int)((uint)DAT_0047e434 << 0x1f)) &&
           (iVar6 = __cxa_guard_acquire(&DAT_0047e434), iVar6 != 0)) {
          FUN_00074498(&DAT_0047e440);
          __cxa_guard_release(&DAT_0047e434);
          __aeabi_atexit(&DAT_0047e440,0x70d0d,&DAT_004687e8);
        }
        FUN_00076628(&DAT_0047e440,local_b8,local_168,0);
        if (local_168[0] != 0) {
          iVar6 = FUN_0002a36c();
          memset((void *)(iVar6 + 0x2610),0,0x8c);
          memset((void *)(iVar6 + 0x26a0),0,0x80);
          iVar16 = *(int *)(iVar6 + 0x2750);
          iVar12 = *(int *)(iVar6 + 0x2754);
          *(int *)(iVar6 + 0x2724) = *(int *)(iVar6 + 0x2720);
          *(undefined4 *)(iVar6 + 0x2730) = *(undefined4 *)(iVar6 + 0x272c);
          bVar19 = iVar16 != iVar12;
          iVar3 = *(int *)(iVar6 + 0x2720);
          if (bVar19) {
            iVar3 = iVar16;
          }
          *(undefined4 *)(iVar6 + 0x273c) = *(undefined4 *)(iVar6 + 0x2738);
          *(undefined4 *)(iVar6 + 0x2748) = *(undefined4 *)(iVar6 + 0x2744);
          while (bVar19) {
            if (*(void **)(iVar3 + 8) != (void *)0x0) {
              operator_delete(*(void **)(iVar3 + 8));
            }
            iVar3 = iVar3 + 0x14;
            bVar19 = iVar12 != iVar3;
          }
          *(int *)(iVar6 + 0x2754) = iVar16;
          *(undefined4 *)(iVar6 + 0x2760) = *(undefined4 *)(iVar6 + 0x275c);
          *(undefined4 *)(iVar6 + 0x26d4) = 0xbf800000;
          *(undefined4 *)(iVar6 + 0x26d0) = 0xbf800000;
          *(undefined4 *)(iVar6 + 0x26cc) = 0xbf800000;
          local_17c = -1;
          *(undefined4 *)(iVar6 + 0x276c) = 0;
          **(undefined1 **)(iVar6 + 0x2768) = 0;
LAB_00076b96:
          if (local_100 != local_f8) {
            operator_delete(local_100);
          }
          goto LAB_00076ba0;
        }
        local_148[0] = auStack_140;
        FUN_0005e850(local_148,"/tmp/map_","");
        FUN_0004c670(&local_130,local_148,local_b8);
        if (0x7fffffffU - local_12c < 10) {
                    /* WARNING: Subroutine does not return */
          std::__throw_length_error("basic_string::append");
        }
        puVar5 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_130,0x3d02c4);
        psVar11 = puVar5 + 2;
        local_e8 = (size_t *)*puVar5;
        if (local_e8 == psVar11) {
          local_e0 = *psVar11;
          uStack_d8 = puVar5[4];
          uStack_d4 = puVar5[5];
          uStack_dc = puVar5[3];
          local_e8 = &local_e0;
        }
        else {
          local_e0 = puVar5[2];
        }
        local_e4 = puVar5[1];
        *puVar5 = psVar11;
        puVar5[1] = 0;
        *(undefined1 *)(puVar5 + 2) = 0;
        if (local_130 != auStack_128) {
          operator_delete(local_130);
        }
        if (local_148[0] != auStack_140) {
          operator_delete(local_148[0]);
        }
        DataMemoryBarrier(0x1b);
        if ((-1 < (int)((uint)DAT_0047e434 << 0x1f)) &&
           (iVar6 = __cxa_guard_acquire(&DAT_0047e434), iVar6 != 0)) {
          FUN_00074498(&DAT_0047e440);
          __cxa_guard_release(&DAT_0047e434);
          __aeabi_atexit(&DAT_0047e440,0x70d0d,&DAT_004687e8);
        }
        local_118 = auStack_110;
        FUN_0005e850(&local_118,local_e8,local_e4 + (int)local_e8);
        local_d0[0] = auStack_c8;
        FUN_0005e850(local_d0,local_118,local_118 + local_114);
        iVar6 = FUN_0006078c(&DAT_00480a50,local_d0,0);
        if (local_d0[0] != auStack_c8) {
          operator_delete(local_d0[0]);
        }
        if (local_118 != auStack_110) {
          operator_delete(local_118);
        }
        psVar11 = local_e8;
        if (iVar6 != 0) {
          iVar3 = FUN_0002a36c();
          memset((void *)(iVar3 + 0x2610),0,0x8c);
          memset((void *)(iVar3 + 0x26a0),0,0x80);
          piVar17 = *(int **)(iVar3 + 0x2750);
          piVar13 = *(int **)(iVar3 + 0x2754);
          *(undefined4 *)(iVar3 + 0x2724) = *(undefined4 *)(iVar3 + 0x2720);
          *(undefined4 *)(iVar3 + 0x2730) = *(undefined4 *)(iVar3 + 0x272c);
          bVar19 = piVar17 != piVar13;
          piVar18 = local_168;
          if (bVar19) {
            piVar18 = piVar17;
          }
          *(undefined4 *)(iVar3 + 0x273c) = *(undefined4 *)(iVar3 + 0x2738);
          *(undefined4 *)(iVar3 + 0x2748) = *(undefined4 *)(iVar3 + 0x2744);
          while (bVar19) {
            if ((void *)piVar18[2] != (void *)0x0) {
              operator_delete((void *)piVar18[2]);
            }
            piVar18 = piVar18 + 5;
            bVar19 = piVar13 != piVar18;
          }
          *(int **)(iVar3 + 0x2754) = piVar17;
          *(undefined4 *)(iVar3 + 0x2760) = *(undefined4 *)(iVar3 + 0x275c);
          *(undefined4 *)(iVar3 + 0x26d4) = 0xbf800000;
          *(undefined4 *)(iVar3 + 0x26d0) = 0xbf800000;
          *(undefined4 *)(iVar3 + 0x26cc) = 0xbf800000;
          *(undefined4 *)(iVar3 + 0x276c) = 0;
          **(undefined1 **)(iVar3 + 0x2768) = 0;
          if (local_e8 != &local_e0) {
            operator_delete(local_e8);
          }
          local_17c = -2;
          goto LAB_00076b96;
        }
        strcpy(local_a8,(char *)local_e8);
        if (local_150 == local_14c) {
          FUN_00070858(&local_154,&local_b8);
          psVar11 = local_e8;
        }
        else {
          pvVar7 = (void *)0x0;
          if (local_150 != (void *)0x0) {
            pvVar7 = memcpy(local_150,&local_b8,0x90);
          }
          local_150 = (void *)((int)pvVar7 + 0x90);
        }
        if (psVar11 != &local_e0) {
          operator_delete(psVar11);
        }
        DataMemoryBarrier(0x1b);
        if ((-1 < (int)((uint)DAT_0047e434 << 0x1f)) &&
           (iVar6 = __cxa_guard_acquire(&DAT_0047e434), iVar6 != 0)) {
          FUN_00074498(&DAT_0047e440);
          __cxa_guard_release(&DAT_0047e434);
          __aeabi_atexit(&DAT_0047e440,0x70d0d,&DAT_004687e8);
        }
        memset(&DAT_00480a50,0,0x8c);
        memset(&DAT_00480ae0,0,0x80);
        puVar2 = DAT_00480b94;
        puVar1 = DAT_00480b90;
        bVar19 = DAT_00480b90 != DAT_00480b94;
        puVar14 = auStack_c8;
        if (bVar19) {
          puVar14 = DAT_00480b90;
        }
        DAT_00480b64 = DAT_00480b60;
        DAT_00480b70 = DAT_00480b6c;
        DAT_00480b7c = DAT_00480b78;
        DAT_00480b88 = DAT_00480b84;
        while (bVar19) {
          if (*(void **)(puVar14 + 8) != (void *)0x0) {
            operator_delete(*(void **)(puVar14 + 8));
          }
          puVar14 = puVar14 + 0x14;
          bVar19 = puVar2 != puVar14;
        }
        DAT_00480b94 = puVar1;
        DAT_00480ba0 = DAT_00480b9c;
        DAT_00480b14 = 0xbf800000;
        DAT_00480b10 = 0xbf800000;
        DAT_00480b0c = 0xbf800000;
        DAT_00480bac = 0;
        *DAT_00480ba8 = 0;
        if (local_100 != local_f8) {
          operator_delete(local_100);
        }
        iVar6 = iVar12;
      } while (iVar12 < local_15c - (int)local_160 >> 4);
    }
  }
  else {
LAB_00076ba0:
    pvVar7 = local_150;
    if (local_150 != local_154) {
      __src = local_154;
      do {
        pvVar15 = (void *)((int)__src + 0x90);
        HintPreloadData(pvVar15);
        memcpy(&local_b8,__src,0x90);
        FUN_0024f8a8(local_168,
                     "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",
                     0x428);
        poVar8 = (ostream *)FUN_0024ffcc(local_168);
        std::__ostream_insert<char,std::char_traits<char>>(poVar8,"remove map extra file ",0x16);
        local_100 = local_f8;
        sVar9 = strlen(local_a8);
        local_170 = sVar9;
        if (sVar9 < 0x10) {
          puVar10 = local_f8;
          if (sVar9 == 1) {
            local_f8[0] = CONCAT31(local_f8[0]._1_3_,local_a8[0]);
          }
          else if (sVar9 != 0) {
            goto LAB_00076c94;
          }
        }
        else {
          local_100 = (uint *)std::__cxx11::string::_M_create((uint *)&local_100,(uint)&local_170);
          local_f8[0] = local_170;
          puVar10 = local_100;
LAB_00076c94:
          memcpy(puVar10,local_a8,sVar9);
          puVar10 = local_100;
        }
        *(undefined1 *)((int)puVar10 + local_170) = 0;
        local_fc = local_170;
        std::__ostream_insert<char,std::char_traits<char>>(poVar8,(char *)local_100,local_170);
        if (local_100 != local_f8) {
          operator_delete(local_100);
        }
        FUN_0024ff84(local_168);
        local_e8 = &local_e0;
        sVar9 = strlen(local_a8);
        local_16c = sVar9;
        if (sVar9 < 0x10) {
          psVar11 = &local_e0;
          if (sVar9 == 1) {
            local_e0 = CONCAT31(local_e0._1_3_,local_a8[0]);
          }
          else if (sVar9 != 0) {
            goto LAB_00076cb4;
          }
        }
        else {
          psVar11 = (size_t *)std::__cxx11::string::_M_create((uint *)&local_e8,(uint)&local_16c);
          local_e0 = local_16c;
          local_e8 = psVar11;
LAB_00076cb4:
          memcpy(psVar11,local_a8,sVar9);
          psVar11 = local_e8;
        }
        *(undefined1 *)((int)psVar11 + local_16c) = 0;
        local_e4 = local_16c;
        FUN_0004ed20(&local_e8);
        if (local_e8 != &local_e0) {
          operator_delete(local_e8);
        }
        __src = pvVar15;
      } while (pvVar7 != pvVar15);
    }
  }
  FUN_00061d60(0x45,&local_154,local_17c);
  if (local_154 != (void *)0x0) {
    operator_delete(local_154);
  }
  if (local_160 != (void *)0x0) {
    operator_delete(local_160);
  }
  return;
}

