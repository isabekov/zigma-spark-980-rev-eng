// rea decompile_all
// name: FUN_0004d1f0
// address: 0x4d1f0
// body: available
// range: 0x4d1f0-0x4d3e7 inclusive
// range: 0x4d40c-0x4d513 inclusive
// range: 0x4d516-0x4d625 inclusive
// range: 0x4d630-0x4d755 inclusive
// range: 0x4d75e-0x4d765 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x4d3da to 0x19278 <EXTERNAL>::std::__throw_logic_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x4d510 to 0x19278 <EXTERNAL>::std::__throw_logic_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x4d622 to 0x19278 <EXTERNAL>::std::__throw_logic_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x4d736 to 0x18fac <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x4d73e to 0x18fac <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0004d1f0(void)

{
  uint uVar1;
  uint *puVar2;
  char *pcVar3;
  int iVar4;
  size_t sVar5;
  int param1;
  DIR *__dirp;
  dirent *pdVar6;
  undefined4 *puVar7;
  long lVar8;
  size_t *__dest;
  int *piVar9;
  ostream *poVar10;
  uint uVar11;
  undefined1 *puVar12;
  bool bVar13;
  longlong lVar14;
  longlong lVar15;
  undefined8 uVar16;
  undefined4 local_c8;
  undefined4 uStack_c4;
  size_t local_c0;
  size_t local_bc;
  uint local_b8;
  uint local_b4;
  undefined1 auStack_b0 [8];
  timespec local_a8;
  char *local_a0;
  uint local_9c;
  char acStack_98 [16];
  size_t *local_88;
  size_t local_84;
  size_t local_80 [4];
  uint *local_70;
  uint local_6c;
  uint local_68 [4];
  uint *local_58;
  uint local_54;
  uint local_50 [4];
  undefined1 *local_40;
  uint local_3c;
  undefined1 local_38 [20];
  
  if (-1 < DAT_00468b4c) {
    return DAT_00468b4c;
  }
  pcVar3 = getenv("HOSLAM_ENABLE_DEBUG");
  if ((pcVar3 != (char *)0x0) && (iVar4 = strcmp(pcVar3,"0"), iVar4 == 0)) {
    return DAT_00468b4c;
  }
  local_3c = FUN_0018e2b8();
  if (local_3c != 0) {
    DAT_00468b4c = 99;
    return 99;
  }
  FUN_0004ac64(&local_a0);
  local_38[0] = 0;
  local_40 = local_38;
  pcVar3 = getenv("HOSLAM_ZLOG_MOUNT_POINT");
  uVar11 = local_3c;
  puVar12 = local_40;
  if (pcVar3 == (char *)0x0) {
    local_88 = local_80;
    if (local_40 != (undefined1 *)-local_3c && local_40 == (undefined1 *)0x0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_logic_error("basic_string::_M_construct null not valid");
    }
    local_c0 = local_3c;
    if (local_3c < 0x10) {
      if (local_3c == 1) {
        local_80[0] = CONCAT31(local_80[0]._1_3_,*local_40);
      }
      else if (local_3c != 0) goto LAB_0004d71c;
    }
    else {
      local_88 = (size_t *)std::__cxx11::string::_M_create((uint *)&local_88,(uint)&local_c0);
      local_80[0] = local_c0;
LAB_0004d71c:
      memcpy(local_88,puVar12,uVar11);
    }
    *(undefined1 *)((int)local_88 + local_c0) = 0;
    local_84 = local_c0;
  }
  else {
    __dest = local_80;
    local_88 = __dest;
    sVar5 = strlen(pcVar3);
    local_bc = sVar5;
    if (sVar5 < 0x10) {
      if (sVar5 == 1) {
        local_80[0] = CONCAT31(local_80[0]._1_3_,*pcVar3);
      }
      else if (sVar5 != 0) {
        goto LAB_0004d4da;
      }
    }
    else {
      __dest = (size_t *)std::__cxx11::string::_M_create((uint *)&local_88,(uint)&local_bc);
      local_80[0] = local_bc;
      local_88 = __dest;
LAB_0004d4da:
      memcpy(__dest,pcVar3,sVar5);
      __dest = local_88;
    }
    *(undefined1 *)((int)__dest + local_bc) = 0;
    local_84 = local_bc;
  }
  if (local_40 != local_38) {
    operator_delete(local_40);
  }
  if (local_84 == 0) {
LAB_0004d324:
    iVar4 = FUN_0018ff34();
    if (iVar4 != 0) {
      iVar4 = FUN_0018ff48();
      pcVar3 = local_a0;
      if (iVar4 != 0) {
        local_70 = local_68;
        if (local_a0 != (char *)-local_9c && local_a0 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
          std::__throw_logic_error("basic_string::_M_construct null not valid");
        }
        local_b8 = local_9c;
        if (local_9c < 0x10) {
          if (local_9c == 1) {
            local_68[0] = CONCAT31(local_68[0]._1_3_,*local_a0);
          }
          else if (local_9c != 0) goto LAB_0004d5f2;
        }
        else {
          local_70 = (uint *)std::__cxx11::string::_M_create((uint *)&local_70,(uint)&local_b8);
          local_68[0] = local_b8;
LAB_0004d5f2:
          memcpy(local_70,pcVar3,local_9c);
        }
        *(undefined1 *)((int)local_70 + local_b8) = 0;
        local_6c = local_b8;
        if (0x7fffffff - local_b8 < 7) {
                    /* WARNING: Subroutine does not return */
          std::__throw_length_error("basic_string::append");
        }
        std::__cxx11::string::_M_append((char *)&local_70,0x3ce838);
        uVar11 = DAT_0048f020;
        puVar2 = DAT_0048f018;
        if (local_70 == local_68) {
          std::__cxx11::string::_M_assign((string *)&DAT_0048f018);
        }
        else {
          if (DAT_0048f018 != &DAT_0048f020) {
            DAT_0048f018 = local_70;
            DAT_0048f01c = local_6c;
            DAT_0048f020 = local_68[0];
            if (puVar2 != (uint *)0x0) {
              local_70 = puVar2;
              local_68[0] = uVar11;
              goto LAB_0004d578;
            }
          }
          DAT_0048f020 = local_68[0];
          DAT_0048f01c = local_6c;
          DAT_0048f018 = local_70;
          local_70 = local_68;
        }
LAB_0004d578:
        local_6c = 0;
        *(undefined1 *)local_70 = 0;
        if (local_70 != local_68) {
          operator_delete(local_70);
        }
        iVar4 = 0x194;
        DAT_00468b4c = 0x194;
        goto LAB_0004d594;
      }
    }
    iVar4 = FUN_0018e2b8();
    if (((iVar4 == 0) && (iVar4 = FUN_0018ff34(), iVar4 == 0)) &&
       (iVar4 = FUN_0004b548(&DAT_003ce840), iVar4 == 0)) {
      printf("%s not mounted\n","/mnt");
    }
    else {
      FUN_0004cf20(local_a0);
      __dirp = opendir(local_a0);
      if (__dirp == (DIR *)0x0) {
        piVar9 = __errno_location();
        iVar4 = *piVar9;
        perror("opendir fail:");
        FUN_0024f8a8(auStack_b0,
                     "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/utilities.cc",0x19a)
        ;
        poVar10 = (ostream *)FUN_0024ffcc(auStack_b0);
        std::__ostream_insert<char,std::char_traits<char>>(poVar10,"opendir fail:",0xd);
        pcVar3 = strerror(iVar4);
        if (pcVar3 == (char *)0x0) {
          std::ios::clear(poVar10 + *(int *)(*(int *)poVar10 + -0xc),
                          *(uint *)(poVar10 + *(int *)(*(int *)poVar10 + -0xc) + 0x14) | 1);
        }
        else {
          sVar5 = strlen(pcVar3);
          std::__ostream_insert<char,std::char_traits<char>>(poVar10,pcVar3,sVar5);
        }
        iVar4 = -1;
        FUN_0024ff84(auStack_b0);
        goto LAB_0004d594;
      }
      iVar4 = -1;
      while (pdVar6 = readdir(__dirp), pdVar6 != (dirent *)0x0) {
        if (pdVar6->d_name[0] != '.') {
          lVar8 = strtol(pdVar6->d_name,(char **)0x0,10);
          if (iVar4 < lVar8) {
            iVar4 = lVar8;
          }
        }
      }
      closedir(__dirp);
      DAT_00468b4c = iVar4 + 1;
      if (local_9c == 0x7fffffff) {
                    /* WARNING: Subroutine does not return */
        std::__throw_length_error("basic_string::append");
      }
      pcVar3 = (char *)std::__cxx11::string::_M_append((char *)&local_a0,0x3dbdb4);
      FUN_0004abf0(&local_40,vsnprintf,0x10,"%d",DAT_00468b4c);
      puVar7 = (undefined4 *)std::__cxx11::string::_M_append(pcVar3,(uint)local_40);
      uVar11 = puVar7[1];
      puVar12 = (undefined1 *)*puVar7;
      local_58 = local_50;
      if (puVar12 != (undefined1 *)-uVar11 && puVar12 == (undefined1 *)0x0) {
                    /* WARNING: Subroutine does not return */
        std::__throw_logic_error("basic_string::_M_construct null not valid");
      }
      local_b4 = uVar11;
      if (uVar11 < 0x10) {
        if (uVar11 == 1) {
          local_50[0] = CONCAT31(local_50[0]._1_3_,*puVar12);
        }
        else if (uVar11 != 0) goto LAB_0004d674;
      }
      else {
        local_58 = (uint *)std::__cxx11::string::_M_create((uint *)&local_58,(uint)&local_b4);
        local_50[0] = local_b4;
LAB_0004d674:
        memcpy(local_58,puVar12,uVar11);
      }
      *(undefined1 *)((int)local_58 + local_b4) = 0;
      local_54 = local_b4;
      if (local_40 != local_38) {
        operator_delete(local_40);
      }
      iVar4 = mkdir((char *)local_58,0x1fd);
      if (iVar4 == 0) {
        if (local_58 != local_50) {
          operator_delete(local_58);
        }
        if (local_88 != local_80) {
          operator_delete(local_88);
        }
        if (local_a0 != acStack_98) {
          operator_delete(local_a0);
        }
        return DAT_00468b4c;
      }
      piVar9 = __errno_location();
      printf("create %s fail(%d)\n",(char *)local_58,*piVar9);
      if (local_58 != local_50) {
        operator_delete(local_58);
      }
    }
  }
  else {
    std::chrono::_V2::steady_clock::now();
    lVar14 = __aeabi_ldivmod(local_c8,uStack_c4,1000,0);
LAB_0004d2d2:
    iVar4 = FUN_0004b548(local_88);
    if (iVar4 == 0) {
      std::chrono::_V2::steady_clock::now();
      uVar16 = __aeabi_ldivmod(local_c8,uStack_c4,1000,0);
      uVar11 = (int)((ulonglong)uVar16 >> 0x20) - (int)((ulonglong)lVar14 >> 0x20);
      uVar1 = (uint)((uint)uVar16 < (uint)lVar14);
      bVar13 = uVar11 == uVar1;
      if (uVar11 == uVar1) {
        bVar13 = (uint)uVar16 - (uint)lVar14 < 30000000;
      }
      if (!bVar13) goto LAB_0004d2e0;
      local_a8.tv_nsec = (long)&DAT_0bebc200;
      local_a8.tv_sec = 0;
      do {
        iVar4 = nanosleep(&local_a8,&local_a8);
        if (iVar4 != -1) break;
        piVar9 = __errno_location();
      } while (*piVar9 == 4);
      goto LAB_0004d2d2;
    }
LAB_0004d2e0:
    iVar4 = FUN_0004b548(local_88);
    std::chrono::_V2::steady_clock::now();
    lVar15 = __aeabi_ldivmod(local_c8,uStack_c4,1000,0);
    param1 = __aeabi_uldivmod((int)(lVar15 - lVar14),(int)((ulonglong)(lVar15 - lVar14) >> 0x20),
                              1000,0);
    printf("check_mount_point(wait_ms=%d,ret=%d)\n",param1,iVar4);
    if (iVar4 != 0) goto LAB_0004d324;
    printf("%s not mounted\n",(char *)local_88);
  }
  iVar4 = -1;
LAB_0004d594:
  if (local_88 != local_80) {
    operator_delete(local_88);
  }
  if (local_a0 != acStack_98) {
    operator_delete(local_a0);
  }
  return iVar4;
}

