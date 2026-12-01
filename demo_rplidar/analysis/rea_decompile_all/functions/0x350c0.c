// rea decompile_all
// name: FUN_000350c0
// address: 0x350c0
// body: available
// range: 0x350c0-0x35191 inclusive
// range: 0x351c4-0x356cb inclusive
// range: 0x35708-0x3570b inclusive
// range: 0x3571e-0x35725 inclusive
// range: 0x3574c-0x3574f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x35708 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x3571e to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x35722 to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x3574c to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x000355cc) */
/* WARNING: Removing unreachable block (ram,0x000355da) */
/* WARNING: Removing unreachable block (ram,0x000355be) */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

void FUN_000350c0(undefined4 param_1,int *param_2,int *param_3)

{
  char cVar1;
  void *pvVar2;
  int iVar3;
  ostream *poVar4;
  int *piVar5;
  int iVar6;
  void *pvVar7;
  void *pvVar8;
  size_t sVar9;
  undefined4 *puVar10;
  void *pvVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  uint uVar14;
  uint __n;
  undefined4 *puVar15;
  void **local_ec;
  undefined1 auStack_dc [8];
  undefined1 auStack_d4 [8];
  undefined1 auStack_cc [8];
  undefined1 auStack_c4 [8];
  void *local_bc;
  void *local_b8;
  void *local_b4;
  undefined4 *local_b0;
  undefined4 *local_ac;
  void *local_a4;
  void *local_a0;
  int local_9c;
  void *local_98;
  void *local_94;
  undefined4 local_90;
  void *local_8c;
  void *local_88;
  void *local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  timespec local_74;
  undefined1 *local_6c;
  undefined1 *local_68;
  undefined1 *local_64;
  undefined1 *local_60;
  void *local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  
  prctl(0xf,"map_sender",0,0,0);
joined_r0x00035106:
  do {
    if (DAT_0048ea08 != 0) {
      return;
    }
    local_74.tv_sec = 1;
    DAT_0048e630 = 0;
    local_74.tv_nsec = 0;
    do {
      iVar3 = nanosleep(&local_74,&local_74);
      if (iVar3 != -1) {
        iVar3 = FUN_00048e58(0x27);
        goto joined_r0x0003512a;
      }
      piVar5 = __errno_location();
    } while (*piVar5 == 4);
    iVar3 = FUN_00048e58(0x27);
joined_r0x0003512a:
    if (iVar3 == 0) {
      pvVar11 = (void *)0x0;
      local_bc = pvVar11;
      local_b8 = pvVar11;
      local_b4 = pvVar11;
      iVar3 = pthread_mutex_lock((pthread_mutex_t *)&DAT_0048e66c);
      pvVar2 = DAT_0048eb18;
      pvVar7 = DAT_0048eb14;
      pvVar8 = DAT_0048eb10;
      if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
        std::__throw_system_error(iVar3);
      }
      if (DAT_0048eb14 != DAT_0048eb10) {
        DAT_0048eb14 = local_b8;
        local_b8 = pvVar7;
        DAT_0048eb10 = local_bc;
        local_bc = pvVar8;
        DAT_0048eb18 = local_b4;
        local_b4 = pvVar2;
      }
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048e66c);
      if ((param_3 != (int *)0x0) && (local_bc != local_b8)) {
        DataMemoryBarrier(0x1b);
        uVar14 = DAT_0048e548 & 1;
        if (((DAT_0048e548 & 1) == 0) && (iVar3 = __cxa_guard_acquire(&DAT_0048e548), iVar3 != 0)) {
          DAT_0048e54c = 1;
          DAT_0048e550 = 1;
          DAT_0048e54d = (undefined1)uVar14;
          DAT_0048e558 = DAT_0048e54d;
          DAT_0048e55c = uVar14;
          DAT_0048e560 = uVar14;
          DAT_0048e564 = uVar14;
          DAT_0048e568 = uVar14;
          DAT_0048e56c = uVar14;
          DAT_0048e570 = uVar14;
          DAT_0048e57c = uVar14;
          DAT_0048e584 = uVar14;
          DAT_0048e588 = uVar14;
          DAT_0048e58d = DAT_0048e54d;
          __cxa_guard_release(&DAT_0048e548);
          __aeabi_atexit(&DAT_0048e54c,FUN_000260b8 + 1,&DAT_004687e8);
        }
        iVar3 = FUN_0009bd08(&DAT_0048e54c);
        if (iVar3 == 0) {
          FUN_0024f8a8(auStack_dc,
                       "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc"
                       ,0x57d);
          poVar4 = (ostream *)FUN_0024ffcc(auStack_dc);
          std::__ostream_insert<char,std::char_traits<char>>
                    (poVar4,"send path to appserver begin",0x1c);
          FUN_0024ff84(auStack_dc);
          (**(code **)(*param_3 + 0x70))(&local_b0,param_3);
          puVar12 = local_ac;
          puVar15 = local_b0;
          if (local_b0 != local_ac) {
            puVar10 = local_b0;
            do {
              puVar13 = puVar10 + 1;
              (**(code **)(*(int *)*puVar10 + 0x18))((int *)*puVar10,&local_bc);
              puVar10 = puVar13;
            } while (puVar12 != puVar13);
          }
          FUN_0024f8a8(auStack_d4,
                       "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc"
                       ,0x583);
          poVar4 = (ostream *)FUN_0024ffcc(auStack_d4);
          std::__ostream_insert<char,std::char_traits<char>>
                    (poVar4,"send path to appserver end",0x1a);
          FUN_0024ff84(auStack_d4);
          if (puVar15 != (undefined4 *)0x0) {
            operator_delete(puVar15);
          }
        }
      }
      local_80 = 0;
      local_7c = 0;
      local_78 = 0;
      local_98 = (void *)0x0;
      local_94 = (void *)0x0;
      local_90 = 0;
      local_8c = (void *)0x0;
      local_88 = (void *)0x0;
      local_84 = (void *)0x0;
      uVar14 = FUN_00048e58(0x29);
      iVar3 = pthread_mutex_lock((pthread_mutex_t *)&DAT_0048e698);
      cVar1 = DAT_0048e684;
      if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
        std::__throw_system_error(iVar3);
      }
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048e698);
      if ((uVar14 & 0xff) != 0 || cVar1 != '\0') {
        DAT_0048e630 = 1;
        if (uVar14 == 0) {
          iVar3 = pthread_mutex_lock((pthread_mutex_t *)&DAT_0048e9d0);
          if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
            std::__throw_system_error(iVar3);
          }
          FUN_0002e164(&local_98,&DAT_0048e7f4);
          pvVar8 = DAT_0048e800;
          uVar14 = DAT_0048e804 - (int)DAT_0048e800;
          if ((uint)((int)local_84 - (int)local_8c) < uVar14) {
            pvVar7 = operator_new(uVar14);
            if (uVar14 != 0) {
              memmove(pvVar7,pvVar8,uVar14);
            }
            if (local_8c != (void *)0x0) {
              operator_delete(local_8c);
            }
            pvVar8 = (void *)((int)pvVar7 + uVar14);
            local_8c = pvVar7;
            local_84 = pvVar8;
          }
          else {
            sVar9 = (int)local_88 - (int)local_8c;
            if (sVar9 < uVar14) {
              iVar3 = 0;
              if (sVar9 != 0) {
                memmove(local_8c,DAT_0048e800,sVar9);
                iVar3 = (int)local_88 - (int)local_8c;
              }
              sVar9 = DAT_0048e804 - ((int)DAT_0048e800 + iVar3);
              if (sVar9 == 0) {
                pvVar8 = (void *)((int)local_8c + uVar14);
              }
              else {
                memmove(local_88,(void *)((int)DAT_0048e800 + iVar3),sVar9);
                pvVar8 = (void *)((int)local_8c + uVar14);
              }
            }
            else {
              pvVar8 = local_8c;
              if (uVar14 != 0) {
                memmove(local_8c,DAT_0048e800,uVar14);
                pvVar8 = (void *)((int)local_8c + uVar14);
              }
            }
          }
          local_80 = DAT_0048e80c;
          local_7c = DAT_0048e810;
          local_78 = DAT_0048e814;
          local_88 = pvVar8;
          pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048e9d0);
        }
        else {
          local_80 = 0;
          local_94 = local_98;
          local_88 = local_8c;
          local_7c = 0;
          local_78 = 0;
        }
        local_ec = &local_98;
        local_74.tv_sec = 0;
        local_74.tv_nsec = 0;
        local_6c = (undefined1 *)0x0;
        local_68 = (undefined1 *)0x0;
        local_64 = (undefined1 *)0x0;
        local_60 = (undefined1 *)0x0;
        local_5c = (void *)0x0;
        local_58 = 0;
        local_54 = 0;
        if ((param_3 == (int *)0x0) ||
           (iVar3 = (**(code **)(*param_3 + 0x30))(param_3,&local_74), iVar3 == 0)) {
          iVar3 = 0;
        }
        else {
          pvVar11 = (void *)(uint)(local_98 != local_94);
          iVar6 = (**(code **)(*param_3 + 0x90))(param_3);
          if (iVar6 == 0) {
            FUN_0024f8a8(auStack_cc,
                         "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc"
                         ,0x5a1);
            poVar4 = (ostream *)FUN_0024ffcc(auStack_cc);
            std::__ostream_insert<char,std::char_traits<char>>(poVar4,"disable map",0xb);
            FUN_0024ff84(auStack_cc);
            local_a4._0_1_ = 0x80;
            local_74.tv_nsec = local_74.tv_sec;
            if ((undefined1 *)local_74.tv_sec == local_6c) {
              FUN_00033be4(&local_74,&local_a4);
            }
            else {
              if ((undefined1 *)local_74.tv_sec != (undefined1 *)0x0) {
                *(undefined1 *)local_74.tv_sec = 0x80;
              }
              local_74.tv_nsec = local_74.tv_sec + 1;
            }
            local_a4 = (void *)((uint)local_a4._1_3_ << 8);
            local_64 = local_68;
            if (local_68 == local_60) {
              FUN_00033be4(&local_68,&local_a4);
            }
            else {
              if (local_68 != (undefined1 *)0x0) {
                *local_68 = 0;
              }
              local_64 = local_68 + 1;
            }
            local_48 = 0;
            local_44 = 0;
            local_38 = 0x3d4ccccd;
            local_34 = 0;
            local_50 = 0xbf800000;
            local_4c = 0xbf800000;
            local_40 = 1;
            local_3c = 1;
          }
          else {
            iVar3 = iVar6;
          }
        }
        pvVar8 = (void *)*param_2;
        local_a4 = (void *)0x0;
        local_a0 = (void *)0x0;
        uVar14 = param_2[1] - (int)pvVar8;
        local_9c = 0;
        if ((int)uVar14 >> 2 == 0) {
          iVar6 = 0;
          local_a0 = (void *)0x0;
          __n = uVar14;
        }
        else {
          if (0x3fffffff < (uint)((int)uVar14 >> 2)) {
                    /* WARNING: Subroutine does not return */
            std::__throw_bad_alloc();
          }
          local_a0 = operator_new(uVar14);
          pvVar8 = (void *)*param_2;
          __n = param_2[1] - (int)pvVar8;
          iVar6 = (int)__n >> 2;
        }
        local_9c = uVar14 + (int)local_a0;
        local_a4 = local_a0;
        if (iVar6 != 0) {
          local_a0 = memcpy(local_a0,pvVar8,__n);
        }
        local_a0 = (void *)(__n + (int)local_a0);
        FUN_00034b90(local_ec,&local_74,&local_a4,iVar3,pvVar11,1);
        if (local_a4 != (void *)0x0) {
          operator_delete(local_a4);
        }
        FUN_0024f8a8(auStack_c4,
                     "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc",
                     0x5ad);
        poVar4 = (ostream *)FUN_0024ffcc(auStack_c4);
        std::__ostream_insert<char,std::char_traits<char>>(poVar4,"sendmap before cline",0x14);
        FUN_0024ff84(auStack_c4);
        if (DAT_0048e770 != DAT_0048e774) {
          puVar15 = (undefined4 *)param_2[1];
          if (puVar15 == (undefined4 *)*param_2) {
LAB_000354d6:
            puVar12 = DAT_0048e774;
            puVar15 = DAT_0048e770;
            puVar10 = DAT_0048e770;
            do {
              if ((void *)*puVar10 != (void *)0x0) {
                operator_delete((void *)*puVar10);
              }
              puVar10 = puVar10 + 3;
            } while (puVar12 != puVar10);
          }
          else {
            puVar12 = (undefined4 *)*param_2;
            do {
              puVar10 = puVar12 + 1;
              (**(code **)(*(int *)*puVar12 + 0x10))((int *)*puVar12,&DAT_0048e770);
              puVar12 = puVar10;
            } while (puVar15 != puVar10);
            puVar15 = DAT_0048e770;
            if (DAT_0048e770 != DAT_0048e774) goto LAB_000354d6;
          }
          DAT_0048e774 = puVar15;
        }
        if (local_5c != (void *)0x0) {
          operator_delete(local_5c);
        }
        if (local_68 != (undefined1 *)0x0) {
          operator_delete(local_68);
        }
        if ((undefined1 *)local_74.tv_sec != (undefined1 *)0x0) {
          operator_delete((void *)local_74.tv_sec);
        }
      }
      if (local_8c != (void *)0x0) {
        operator_delete(local_8c);
      }
      if (local_98 != (void *)0x0) {
        operator_delete(local_98);
      }
      if (local_bc != (void *)0x0) {
        operator_delete(local_bc);
      }
      goto joined_r0x00035106;
    }
    FUN_0024f8a8(&local_74,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc",
                 0x570);
    poVar4 = (ostream *)FUN_0024ffcc(&local_74);
    std::__ostream_insert<char,std::char_traits<char>>(poVar4,"Map_send_empty, begin",0x15);
    FUN_0024ff84(&local_74);
    FUN_00034edc(&DAT_0048e8b0,param_3);
    FUN_0024f8a8(&local_74,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc",
                 0x572);
    poVar4 = (ostream *)FUN_0024ffcc(&local_74);
    std::__ostream_insert<char,std::char_traits<char>>(poVar4,"Map_send_empty, end",0x13);
    FUN_0024ff84(&local_74);
  } while( true );
}

