// rea decompile_all
// name: FUN_001a3940
// address: 0x1a3940
// body: available
// range: 0x1a3940-0x1a3c57 inclusive
// range: 0x1a3c74-0x1a3cdd inclusive
// range: 0x1a3ce4-0x1a4185 inclusive
// range: 0x1a41b4-0x1a436d inclusive
// range: 0x1a438a-0x1a43a1 inclusive
// range: 0x1a43aa-0x1a43ad inclusive
// range: 0x1a43c4-0x1a43eb inclusive
// range: 0x1a43fc-0x1a43ff inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1a43aa to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1a43e8 to 0x19940 <EXTERNAL>::std::__throw_bad_cast (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1a43fc to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x001a3ee8 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_001a3940(undefined4 param_1,int param_2,int param_3)

{
  bool bVar1;
  byte bVar2;
  ostream *poVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined **ppuVar8;
  undefined4 *puVar9;
  undefined **ppuVar10;
  undefined4 *puVar11;
  int iVar12;
  int *piVar13;
  uint uVar14;
  int iVar15;
  undefined *puVar16;
  int iVar17;
  undefined4 *puVar18;
  uint in_fpscr;
  double in_d0;
  double in_d1;
  double in_d2;
  double dVar19;
  int local_1ac;
  undefined4 *local_188;
  undefined4 *local_184;
  undefined4 *local_180;
  undefined4 *local_17c;
  undefined4 *local_178;
  undefined4 local_174;
  undefined4 *local_170;
  undefined4 local_16c;
  undefined4 local_168;
  undefined4 local_164;
  undefined4 local_160;
  undefined **local_150;
  undefined **local_14c;
  undefined4 **local_148;
  undefined4 local_144;
  undefined4 local_140;
  undefined **local_13c;
  undefined **local_138;
  undefined4 **local_134;
  undefined4 local_130;
  undefined4 local_12c;
  undefined8 local_128;
  undefined8 local_120;
  undefined8 local_118;
  undefined8 local_110;
  undefined4 local_108;
  int local_104;
  undefined4 local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  int *local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined4 *local_e0;
  undefined4 *local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined8 *local_a8;
  undefined4 *local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  int local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  int *local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 *local_70;
  undefined4 *local_6c;
  undefined4 local_68;
  undefined4 local_64;
  
  local_d4 = 0;
  local_e0 = &local_100;
  local_d8 = 0;
  local_fc = 0;
  local_100 = 0;
  local_104 = 0;
  local_e8 = 0;
  local_ec = 0;
  local_f0 = 0;
  local_f8 = 0;
  local_f4 = (int *)0x0;
  local_e4 = 0;
  local_108 = 0x42ff0000;
  local_dc = &local_d8;
  FUN_002829f4(&local_98,&local_108);
  FUN_0029c588(param_2,&local_98);
  local_188 = (undefined4 *)0x0;
  local_184 = (undefined4 *)0x0;
  local_180 = (undefined4 *)0x0;
  puts("starting eroding");
  local_1ac = 0x49;
  do {
    local_9c = 0;
    local_a0 = 0;
    local_c8 = 0;
    local_d0 = 0x42ff0000;
    local_b0 = 0;
    local_b8 = 0;
    local_c0 = 0;
    local_ac = 0;
    local_a8 = &local_c8;
    local_a4 = &local_a0;
    FUN_0028297c(&local_164,&local_108);
    FUN_002829f4(&local_150,&local_d0);
    local_98 = 0x42ff0000;
    local_64 = 0;
    local_68 = 0;
    local_8c = 0;
    local_90 = 0;
    local_94 = 0;
    local_78 = 0;
    local_7c = 0;
    local_80 = 0;
    local_88 = 0;
    local_84 = (int *)0x0;
    local_74 = 0;
    local_70 = &local_90;
    local_6c = &local_68;
    FUN_0028297c(&local_13c,&local_98);
    local_170 = (undefined4 *)0xffffffff;
    local_16c = 0xffffffff;
    local_128 = 0x7fefffffffffffff;
    local_120 = 0x7fefffffffffffff;
    local_118 = 0x7fefffffffffffff;
    local_110 = 0x7fefffffffffffff;
    FUN_0036aff4(&local_164,&local_150,&local_13c,&local_170);
    if (local_84 != (int *)0x0) {
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(local_84);
        iVar6 = *local_84;
        bVar1 = (bool)hasExclusiveAccess(local_84);
      } while (!bVar1);
      *local_84 = iVar6 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar6 == 1) {
        FUN_0028289c(&local_98);
      }
    }
    iVar6 = 0;
    local_78 = 0;
    local_7c = 0;
    local_80 = 0;
    local_88 = 0;
    if (0 < local_94) {
      puVar7 = local_70 + -1;
      do {
        puVar7 = puVar7 + 1;
        *puVar7 = 0;
        iVar6 = iVar6 + 1;
      } while (iVar6 < local_94);
    }
    local_84 = (int *)0x0;
    if (local_6c != &local_68) {
      FUN_0027f94c();
    }
    if (local_c0._4_4_ != (int *)0x0) {
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(local_c0._4_4_);
        bVar1 = (bool)hasExclusiveAccess(local_c0._4_4_);
      } while (!bVar1);
      *local_c0._4_4_ = *local_c0._4_4_ + 1;
      DataMemoryBarrier(0x1b);
    }
    if (local_f4 != (int *)0x0) {
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(local_f4);
        iVar6 = *local_f4;
        bVar1 = (bool)hasExclusiveAccess(local_f4);
      } while (!bVar1);
      *local_f4 = iVar6 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar6 == 1) {
        FUN_0028289c(&local_108);
      }
    }
    puVar7 = local_a4;
    iVar6 = 0;
    local_e8 = 0;
    local_ec = 0;
    local_f0 = 0;
    local_f8 = 0;
    if (local_104 < 1) {
LAB_001a3b5a:
      local_108 = (undefined4)local_d0;
      if (2 < local_d0._4_4_) goto LAB_001a422e;
      local_104 = local_d0._4_4_;
      local_100 = (undefined4)local_c8;
      local_fc = local_c8._4_4_;
      *local_dc = *local_a4;
      local_dc[1] = puVar7[1];
    }
    else {
      puVar4 = local_e0 + -1;
      do {
        puVar4 = puVar4 + 1;
        *puVar4 = 0;
        iVar6 = iVar6 + 1;
      } while (iVar6 < local_104);
      if (local_104 < 3) goto LAB_001a3b5a;
LAB_001a422e:
      local_108 = (undefined4)local_d0;
      local_f4 = (int *)0x0;
      FUN_00288510(&local_108,&local_d0);
    }
    local_f8 = (undefined4)local_c0;
    local_ec = local_b8._4_4_;
    local_e8 = local_b0;
    local_98 = 0x42ff0000;
    local_f0 = (undefined4)local_b8;
    local_64 = 0;
    local_f4 = local_c0._4_4_;
    local_68 = 0;
    local_8c = 0;
    local_e4 = local_ac;
    local_90 = 0;
    local_94 = 0;
    local_78 = 0;
    local_7c = 0;
    local_80 = 0;
    local_88 = 0;
    local_84 = (int *)0x0;
    local_74 = 0;
    local_70 = &local_90;
    local_6c = &local_68;
    FUN_002829f4(&local_128,&local_98);
    FUN_0029c588(&local_d0,&local_128);
    local_17c = (undefined4 *)0x0;
    local_178 = (undefined4 *)0x0;
    local_174 = 0;
    local_170 = (undefined4 *)0x0;
    local_16c = 0;
    local_168 = 0;
    FUN_002829f4(&local_150,&local_98);
    local_138 = (undefined **)0x8004000c;
    local_130 = 0;
    local_12c = 0;
    local_13c = (undefined **)&DAT_004651c8;
    local_164 = 0;
    local_160 = 0;
    local_118 = local_118 & 0xffffffff00000000;
    local_120 = ZEXT48(&local_170);
    local_128 = 0x8003001c004651c8;
    local_134 = &local_17c;
    FUN_0035aa14(&local_150,&local_13c,&local_128,2);
    iVar6 = (int)local_178 - (int)local_17c;
    puVar7 = local_170;
    puVar4 = local_178;
    puVar5 = local_17c;
    if (0xb < iVar6) {
      iVar15 = 0;
      do {
        while( true ) {
          if (puVar7[iVar15 * 4 + 3] == -1) break;
LAB_001a3c74:
          iVar15 = iVar15 + 1;
          if ((iVar6 >> 2) * -0x55555555 <= iVar15) goto LAB_001a3d62;
        }
        local_120 = ZEXT48(puVar5 + iVar15 * 3);
        local_128 = 0x8003000c00465190;
        local_118 = local_118 & 0xffffffff00000000;
        FUN_0035c1c8(&local_128,0);
        dVar19 = in_d0 * in_d0 * in_d0;
        iVar6 = (int)local_178 - (int)local_17c;
        puVar4 = local_178;
        puVar5 = local_17c;
        if (0xb < iVar6) {
          iVar12 = 0;
          do {
            while (local_170[iVar12 * 4 + 3] != iVar15) {
              iVar12 = iVar12 + 1;
              if ((iVar6 >> 2) * -0x55555555 <= iVar12) goto LAB_001a3d3c;
            }
            local_120 = ZEXT48(puVar5 + iVar12 * 3);
            local_128 = 0x8003000c00465190;
            local_118 = local_118 & 0xffffffff00000000;
            FUN_0035c1c8(&local_128,0);
            iVar12 = iVar12 + 1;
            dVar19 = dVar19 - in_d0 * in_d0 * in_d0;
            iVar6 = (int)local_178 - (int)local_17c;
            puVar4 = local_178;
            puVar5 = local_17c;
          } while (iVar12 < (iVar6 >> 2) * -0x55555555);
        }
LAB_001a3d3c:
        puVar7 = local_184;
        uVar14 = in_fpscr & 0xfffffff;
        in_fpscr = uVar14 | (uint)(in_d1 < dVar19) << 0x1f | (uint)(in_d1 == dVar19) << 0x1e |
                   (uint)(dVar19 <= in_d1) << 0x1d;
        if (((int)in_fpscr < 0) &&
           (uVar14 = uVar14 | (uint)(in_d2 < dVar19) << 0x1f | (uint)(in_d2 == dVar19) << 0x1e,
           in_fpscr = uVar14 | (uint)(NAN(in_d2) || NAN(dVar19)) << 0x1c,
           bVar2 = (byte)(uVar14 >> 0x18),
           !((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)))) {
          piVar13 = puVar5 + iVar15 * 3;
          if (local_184 == local_180) {
            FUN_000542d8(&local_188,piVar13);
          }
          else {
            if (local_184 != (undefined4 *)0x0) {
              iVar6 = piVar13[1];
              iVar12 = *piVar13;
              *local_184 = 0;
              local_184[1] = 0;
              uVar14 = iVar6 - iVar12;
              local_184[2] = 0;
              if ((int)uVar14 >> 3 == 0) {
                puVar4 = (undefined4 *)0x0;
              }
              else {
                if (0x1fffffff < (uint)((int)uVar14 >> 3)) {
                    /* WARNING: Subroutine does not return */
                  std::__throw_bad_alloc();
                }
                puVar4 = operator_new(uVar14);
              }
              *puVar7 = puVar4;
              puVar7[2] = uVar14 + (int)puVar4;
              puVar7[1] = puVar4;
              puVar18 = (undefined4 *)*piVar13;
              puVar5 = (undefined4 *)piVar13[1];
              if (puVar18 != puVar5) {
                puVar9 = puVar4;
                puVar11 = puVar18;
                do {
                  if (puVar9 != (undefined4 *)0x0) {
                    *puVar9 = *puVar11;
                    puVar9[1] = puVar11[1];
                  }
                  puVar11 = puVar11 + 2;
                  puVar9 = puVar9 + 2;
                } while (puVar5 != puVar11);
                puVar4 = (undefined4 *)
                         ((int)puVar4 + ((int)puVar5 - (int)(puVar18 + 2) & 0xfffffff8U) + 8);
              }
              puVar7[1] = puVar4;
            }
            local_184 = local_184 + 3;
          }
          FUN_002829f4(&local_164,&local_108);
          local_150 = &PTR_DAT_00465190;
          local_14c = (undefined **)0x8004000c;
          local_128 = 0;
          local_120 = 0;
          local_118 = 0;
          local_110 = 0;
          local_138 = (undefined **)0x8003001c;
          local_144 = 0;
          local_140 = 0;
          local_130 = 0;
          local_12c = 0;
          local_148 = &local_17c;
          local_13c = local_150;
          local_134 = &local_170;
          FUN_0035b1b0(&local_164,&local_150,iVar15,&local_128);
          iVar6 = (int)local_178 - (int)local_17c;
          puVar7 = local_170;
          puVar4 = local_178;
          puVar5 = local_17c;
          goto LAB_001a3c74;
        }
        iVar15 = iVar15 + 1;
        puVar7 = local_170;
      } while (iVar15 < (iVar6 >> 2) * -0x55555555);
    }
LAB_001a3d62:
    if (puVar7 != (undefined4 *)0x0) {
      operator_delete(puVar7);
      puVar4 = local_178;
      puVar5 = local_17c;
    }
    if (puVar5 != puVar4) {
      do {
        if ((void *)*puVar5 != (void *)0x0) {
          operator_delete((void *)*puVar5);
        }
        puVar5 = puVar5 + 3;
      } while (puVar5 != puVar4);
      puVar4 = local_17c;
    }
    if (puVar4 != (undefined4 *)0x0) {
      operator_delete(puVar4);
    }
    if (local_84 != (int *)0x0) {
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(local_84);
        iVar6 = *local_84;
        bVar1 = (bool)hasExclusiveAccess(local_84);
      } while (!bVar1);
      *local_84 = iVar6 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar6 == 1) {
        FUN_0028289c(&local_98);
      }
    }
    iVar6 = 0;
    local_78 = 0;
    local_7c = 0;
    local_80 = 0;
    local_88 = 0;
    if (0 < local_94) {
      puVar7 = local_70 + -1;
      do {
        puVar7 = puVar7 + 1;
        *puVar7 = 0;
        iVar6 = iVar6 + 1;
      } while (iVar6 < local_94);
    }
    local_84 = (int *)0x0;
    if (local_6c != &local_68) {
      FUN_0027f94c();
    }
    if (local_c0._4_4_ != (int *)0x0) {
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(local_c0._4_4_);
        iVar6 = *local_c0._4_4_;
        bVar1 = (bool)hasExclusiveAccess(local_c0._4_4_);
      } while (!bVar1);
      *local_c0._4_4_ = iVar6 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar6 == 1) {
        FUN_0028289c(&local_d0);
      }
    }
    iVar6 = 0;
    local_b0 = 0;
    local_b8 = 0;
    if (0 < local_d0._4_4_) {
      puVar7 = (undefined4 *)((int)local_a8 + -4);
      do {
        puVar7 = puVar7 + 1;
        *puVar7 = 0;
        iVar6 = iVar6 + 1;
      } while (iVar6 < local_d0._4_4_);
    }
    local_c0 = 0;
    if (local_a4 != &local_a0) {
      FUN_0027f94c();
    }
    local_1ac = local_1ac + -1;
    if (local_1ac == 0) {
      std::__ostream_insert<char,std::char_traits<char>>
                ((ostream *)&std::cout,"Segmentation Found ",0x13);
      poVar3 = std::ostream::_M_insert<unsigned_long>((ulong)&std::cout);
      std::__ostream_insert<char,std::char_traits<char>>(poVar3," rooms.",7);
      piVar13 = *(int **)(poVar3 + *(int *)(*(int *)poVar3 + -0xc) + 0x7c);
      if (piVar13 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
        std::__throw_bad_cast();
      }
      if ((char)piVar13[7] == '\0') {
        std::ctype<char>::_M_widen_init();
        if (*(code **)(*piVar13 + 0x18) != (code *)&LAB_000260ac_1) {
          (**(code **)(*piVar13 + 0x18))(piVar13,10);
        }
      }
      std::ostream::put((char)poVar3);
      std::ostream::flush();
      local_64 = 0;
      local_98 = 0x42ff0000;
      local_68 = 0;
      local_8c = 0;
      local_90 = 0;
      local_94 = 0;
      local_78 = 0;
      local_7c = 0;
      local_80 = 0;
      local_88 = 0;
      local_84 = (int *)0x0;
      local_74 = 0;
      local_70 = &local_90;
      local_6c = &local_68;
      FUN_002829f4(&local_d0,param_3);
      FUN_0027e9d8(0,(int)((ulonglong)in_d0 >> 0x20),0,param_2,&local_d0,4);
      local_150 = (undefined **)0x0;
      local_14c = (undefined **)0x0;
      local_148 = (undefined4 **)0x0;
      if (0xb < (int)local_184 - (int)local_188) {
        iVar6 = 0;
        do {
          iVar15 = 0;
          do {
            iVar12 = rand();
            local_120 = 0;
            local_13c = (undefined **)0x0;
            iVar15 = iVar15 + 1;
            local_138 = (undefined **)0x0;
            local_134 = (undefined4 **)0x0;
            local_118 = 0;
            local_110 = 0;
            uVar14 = (int)local_14c - (int)local_150;
            local_128 = VectorSignedToFloat(iVar12 % 0xcc00 + 0x3300,(byte)(in_fpscr >> 0x16) & 3);
            if ((int)uVar14 >> 5 == 0) {
              local_13c = (undefined **)0x0;
            }
            else {
              if (0x7ffffff < (uint)((int)uVar14 >> 5)) {
                    /* WARNING: Subroutine does not return */
                std::__throw_bad_alloc();
              }
              local_13c = operator_new(uVar14);
            }
            local_134 = (undefined4 **)(uVar14 + (int)local_13c);
            local_138 = local_13c;
            if (local_150 != local_14c) {
              ppuVar8 = local_13c;
              ppuVar10 = local_150;
              do {
                if (ppuVar8 != (undefined **)0x0) {
                  puVar16 = ppuVar10[1];
                  *ppuVar8 = *ppuVar10;
                  ppuVar8[1] = puVar16;
                  puVar16 = ppuVar10[3];
                  ppuVar8[2] = ppuVar10[2];
                  ppuVar8[3] = puVar16;
                  puVar16 = ppuVar10[5];
                  ppuVar8[4] = ppuVar10[4];
                  ppuVar8[5] = puVar16;
                  puVar16 = ppuVar10[7];
                  ppuVar8[6] = ppuVar10[6];
                  ppuVar8[7] = puVar16;
                }
                ppuVar10 = ppuVar10 + 8;
                ppuVar8 = ppuVar8 + 8;
              } while (ppuVar10 != local_14c);
              local_138 = (undefined **)
                          ((int)local_13c +
                          ((int)ppuVar10 - (int)(local_150 + 8) & 0xffffffe0U) + 0x20);
            }
            local_d0 = local_128;
            local_c8 = local_120;
            local_c0 = local_118;
            local_b8 = local_110;
            bVar2 = FUN_001a3748(&local_13c,&local_d0);
            bVar2 = bVar2 ^ 1;
            if (0xfa < iVar15) {
              bVar2 = bVar2 | 1;
            }
            if (local_13c != (undefined **)0x0) {
              operator_delete(local_13c);
            }
          } while (bVar2 == 0);
          FUN_002829f4(&local_13c,param_3);
          local_c8 = ZEXT48(&local_188);
          local_d0 = 0x8004000c00465190;
          local_c0 = local_c0 & 0xffffffff00000000;
          FUN_00282bf4();
          local_164 = 0;
          local_160 = 0;
          FUN_0035b1b0(&local_13c,&local_d0,iVar6,&local_128);
          if ((undefined4 **)local_14c == local_148) {
            FUN_001a3868(&local_150,&local_128);
          }
          else {
            if (local_14c != (undefined **)0x0) {
              *local_14c = (undefined *)local_128;
              local_14c[1] = local_128._4_4_;
              local_14c[2] = (undefined *)local_120;
              local_14c[3] = local_120._4_4_;
              local_14c[4] = (undefined *)local_118;
              local_14c[5] = local_118._4_4_;
              local_14c[6] = (undefined *)local_110;
              local_14c[7] = local_110._4_4_;
            }
            local_14c = local_14c + 8;
          }
          iVar6 = iVar6 + 1;
        } while (iVar6 < ((int)local_184 - (int)local_188 >> 2) * -0x55555555);
      }
      puts("starting getting obstacle information");
      iVar6 = *(int *)(param_2 + 8);
      if (0 < iVar6) {
        iVar15 = *(int *)(param_2 + 0xc);
        iVar12 = 0;
        do {
          if (0 < iVar15) {
            iVar17 = *(int *)(param_2 + 0x10);
            iVar6 = 0;
            piVar13 = *(int **)(param_2 + 0x2c);
            do {
              if (*(char *)(*piVar13 * iVar12 + iVar17 + iVar6) == '\0') {
                *(undefined4 *)
                 (*(int *)(param_3 + 0x10) + iVar6 * 4 + **(int **)(param_3 + 0x2c) * iVar12) = 0;
                iVar15 = *(int *)(param_2 + 0xc);
              }
              iVar6 = iVar6 + 1;
            } while (iVar6 < iVar15);
            iVar6 = *(int *)(param_2 + 8);
          }
          iVar12 = iVar12 + 1;
        } while (iVar12 < iVar6);
      }
      puts("drawn obstacles in map");
      FUN_001bc8d0(param_3);
      puts("filled white pixels in new map");
      if (local_150 != (undefined **)0x0) {
        operator_delete(local_150);
      }
      if (local_84 != (int *)0x0) {
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(local_84);
          iVar6 = *local_84;
          bVar1 = (bool)hasExclusiveAccess(local_84);
        } while (!bVar1);
        *local_84 = iVar6 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar6 == 1) {
          FUN_0028289c(&local_98);
        }
      }
      iVar6 = 0;
      local_78 = 0;
      local_7c = 0;
      local_80 = 0;
      local_88 = 0;
      if (0 < local_94) {
        puVar7 = local_70 + -1;
        do {
          puVar7 = puVar7 + 1;
          *puVar7 = 0;
          iVar6 = iVar6 + 1;
        } while (iVar6 < local_94);
      }
      local_84 = (int *)0x0;
      if (local_6c != &local_68) {
        FUN_0027f94c();
      }
      puVar7 = local_184;
      puVar4 = local_188;
      if (local_188 != local_184) {
        do {
          if ((void *)*puVar4 != (void *)0x0) {
            operator_delete((void *)*puVar4);
          }
          puVar4 = puVar4 + 3;
        } while (puVar7 != puVar4);
        puVar7 = local_188;
      }
      if (puVar7 != (undefined4 *)0x0) {
        operator_delete(puVar7);
      }
      if (local_f4 != (int *)0x0) {
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(local_f4);
          iVar6 = *local_f4;
          bVar1 = (bool)hasExclusiveAccess(local_f4);
        } while (!bVar1);
        *local_f4 = iVar6 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar6 == 1) {
          FUN_0028289c(&local_108);
        }
      }
      iVar6 = 0;
      local_e8 = 0;
      local_ec = 0;
      local_f0 = 0;
      local_f8 = 0;
      if (0 < local_104) {
        puVar7 = local_e0 + -1;
        do {
          puVar7 = puVar7 + 1;
          *puVar7 = 0;
          iVar6 = iVar6 + 1;
        } while (iVar6 < local_104);
      }
      local_f4 = (int *)0x0;
      if (local_dc != &local_d8) {
        FUN_0027f94c();
      }
      return;
    }
  } while( true );
}

