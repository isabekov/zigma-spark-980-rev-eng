// rea decompile_all
// name: FUN_0022b2b0
// address: 0x22b2b0
// body: available
// range: 0x22b2b0-0x22b30b inclusive
// range: 0x22b31c-0x22b6ef inclusive
// range: 0x22b75c-0x22b75f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x22b75c to 0x19940 <EXTERNAL>::std::__throw_bad_cast (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0022b2b0(int param_1)

{
  pthread_cond_t *ppVar1;
  pthread_cond_t *ppVar2;
  int iVar3;
  ostream *poVar4;
  uint *puVar5;
  int iVar6;
  uint uVar7;
  code *extraout_r2;
  uint uVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  uint in_fpscr;
  double dVar12;
  double dVar13;
  uint local_168;
  int iStack_164;
  uint local_160;
  int iStack_15c;
  char local_155;
  pthread_cond_t *local_154;
  pthread_mutex_t *local_150;
  undefined1 local_14c;
  uint *local_148;
  int local_144;
  uint local_140 [4];
  uint *local_130;
  int local_12c;
  uint local_128 [4];
  uint *local_118;
  int local_114;
  uint local_110 [4];
  timespec local_100;
  code *local_f8;
  undefined1 *local_f4;
  uint local_f0;
  undefined4 local_ec;
  uint local_e8;
  undefined4 local_e4;
  locale alStack_e0 [4];
  undefined4 local_dc;
  undefined1 *local_d8;
  undefined4 local_d4;
  undefined1 local_d0 [16];
  code *local_c0 [28];
  undefined4 local_50;
  undefined1 local_4c;
  undefined1 local_4b;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  
  local_154 = (pthread_cond_t *)(param_1 + 0x120);
  local_150 = (pthread_mutex_t *)(param_1 + 0x150);
  iVar6 = param_1 + 0x228;
  local_14c = 0;
  local_155 = '\0';
  FUN_0022b028(&local_150);
  local_14c = 1;
  iVar3 = FUN_002413fc(iVar6);
  while( true ) {
    FUN_00201e40(0,&local_160);
    ppVar1 = local_154;
    iVar11 = iStack_15c;
    uVar7 = local_160;
    std::chrono::_V2::system_clock::now();
    iVar10 = iVar11 * 3 + (uint)CARRY4(uVar7,uVar7) + (uint)CARRY4(uVar7 * 2,uVar7);
    uVar8 = uVar7 * 100 + local_168;
    iVar11 = (iVar10 * 0x20 | uVar7 * 3 >> 0x1b) + iVar10 + (uint)CARRY4(uVar7 * 0x60,uVar7 * 3) +
             iVar11 + (uint)CARRY4(uVar7 * 99,uVar7) + iStack_164 +
             (uint)CARRY4(uVar7 * 100,local_168);
    if (*(int *)(param_1 + 0x168) == 0) break;
    iVar10 = __aeabi_ldivmod(uVar8,iVar11,1000000000,0);
    __aeabi_ldivmod(uVar8,iVar11,1000000000,0);
    while( true ) {
      local_100.tv_sec = iVar10;
      local_100.tv_nsec = (long)extraout_r2;
      pthread_cond_timedwait(ppVar1,local_150,&local_100);
      std::chrono::_V2::system_clock::now();
      if ((int)((iStack_164 - iVar11) - (uint)(local_168 < uVar8)) < 0 ==
          (SBORROW4(iStack_164,iVar11) != SBORROW4(iStack_164 - iVar11,(uint)(local_168 < uVar8))))
      break;
      if (*(int *)(param_1 + 0x168) == 0) goto LAB_0022b5bc;
    }
    if (*(int *)(param_1 + 0x168) == 0) break;
    std::ios_base::ios_base((ios_base *)local_c0);
    local_4c = 0;
    local_50 = 0;
    local_4b = 0;
    local_48 = 0;
    local_44 = 0;
    local_40 = 0;
    local_3c = 0;
    local_c0[0] = pwrite;
    local_100.tv_sec = _fill;
    iVar11 = *(int *)(_fill + -0xc);
    *(undefined4 *)((int)&local_100.tv_sec + iVar11) = _log10f;
    std::ios::init((streambuf *)((int)&local_100.tv_sec + iVar11));
    local_100.tv_sec = (__time_t)std::ostream::~ostream;
    local_c0[0] = strtod;
    local_f8 = (code *)0x0;
    local_f4 = (undefined1 *)0x0;
    local_100.tv_nsec = (long)link;
    local_f0 = 0;
    local_ec = 0;
    local_e8 = 0;
    local_e4 = 0;
    std::locale::locale(alStack_e0);
    local_d4 = 0;
    local_d0[0] = 0;
    local_100.tv_nsec = (long)std::filebuf::xsgetn;
    local_dc = 0x10;
    local_d8 = local_d0;
    std::ios::init((streambuf *)local_c0);
    std::__ostream_insert<char,std::char_traits<char>>((ostream *)&local_100,"Optimizing: ",0xc);
    iVar11 = *(int *)(local_100.tv_sec + -0xc);
    uVar7 = *(uint *)((int)&local_f4 + iVar11);
    *(undefined4 *)((int)local_110 + iVar11 + 0x14) = 1;
    *(uint *)((int)&local_f4 + iVar11) = uVar7 & 0xfffffefb | 4;
    iVar11 = FUN_002413fc(iVar6);
    dVar12 = (double)VectorSignedToFloat(iVar11 - iVar3,(byte)(in_fpscr >> 0x16) & 3);
    dVar13 = (double)VectorSignedToFloat(*(int *)(param_1 + 0x55c) - iVar3,
                                         (byte)(in_fpscr >> 0x16) & 3);
    poVar4 = std::ostream::_M_insert<double>((dVar12 * 100.0) / dVar13);
    std::__ostream_insert<char,std::char_traits<char>>(poVar4,"%...",4);
    std::__ostream_insert<char,std::char_traits<char>>((ostream *)&std::cout,"\r\x1b[K",4);
    local_144 = 0;
    local_140[0] = local_140[0] & 0xffffff00;
    local_148 = local_140;
    if (local_e8 == 0) {
      std::__cxx11::string::_M_assign((string *)&local_148);
    }
    else if (local_f0 < local_e8) {
      local_118 = local_110;
      FUN_0022aee4(&local_118,local_ec,local_e8);
      uVar7 = local_140[0];
      puVar5 = local_148;
      if (local_118 == local_110) {
        std::__cxx11::string::_M_assign((string *)&local_148);
      }
      else {
        if (local_148 != local_140) {
          local_148 = local_118;
          local_144 = local_114;
          local_140[0] = local_110[0];
          if (puVar5 != (uint *)0x0) {
            local_118 = puVar5;
            local_110[0] = uVar7;
            goto LAB_0022b498;
          }
        }
        local_140[0] = local_110[0];
        local_144 = local_114;
        local_148 = local_118;
        local_118 = local_110;
      }
LAB_0022b498:
      local_114 = 0;
      *(undefined1 *)local_118 = 0;
      puVar5 = local_118;
      if (local_118 != local_110) {
LAB_0022b4a4:
        operator_delete(puVar5);
      }
    }
    else {
      local_130 = local_128;
      FUN_0022aee4(&local_130,local_ec);
      uVar7 = local_140[0];
      puVar5 = local_148;
      if (local_130 == local_128) {
        std::__cxx11::string::_M_assign((string *)&local_148);
      }
      else {
        if (local_148 != local_140) {
          local_148 = local_130;
          local_144 = local_12c;
          local_140[0] = local_128[0];
          if (puVar5 != (uint *)0x0) {
            local_130 = puVar5;
            local_128[0] = uVar7;
            goto LAB_0022b678;
          }
        }
        local_140[0] = local_128[0];
        local_144 = local_12c;
        local_148 = local_130;
        local_130 = local_128;
      }
LAB_0022b678:
      local_12c = 0;
      *(undefined1 *)local_130 = 0;
      puVar5 = local_130;
      if (local_130 != local_128) goto LAB_0022b4a4;
    }
    std::__ostream_insert<char,std::char_traits<char>>
              ((ostream *)&std::cout,(char *)local_148,local_144);
    std::ostream::flush();
    if (local_148 != local_140) {
      operator_delete(local_148);
    }
    local_100.tv_nsec = (long)std::filebuf::xsgetn;
    local_c0[0] = strtod;
    local_100.tv_sec = (__time_t)std::ostream::~ostream;
    if (local_d8 != local_d0) {
      operator_delete(local_d8);
    }
    local_100.tv_nsec = (long)link;
    std::locale::~locale(alStack_e0);
    local_100.tv_sec = _fill;
    *(undefined4 *)((int)local_110 + *(int *)(_fill + -0xc) + 0x10) = _log10f;
    local_c0[0] = pwrite;
    std::ios_base::~ios_base((ios_base *)local_c0);
  }
LAB_0022b5bc:
  std::__ostream_insert<char,std::char_traits<char>>
            ((ostream *)&std::cout,"\r\x1b[KOptimizing: Done.     ",0x1a);
  piVar9 = *(int **)(fdatasync + *(int *)(std::cout + -0xc));
  if (piVar9 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_bad_cast();
  }
  if ((char)piVar9[7] == '\0') {
    std::ctype<char>::_M_widen_init();
    if (*(code **)(*piVar9 + 0x18) != (code *)&LAB_000260ac_1) {
      (**(code **)(*piVar9 + 0x18))(piVar9,10);
    }
  }
  std::ostream::put('0');
  std::ostream::flush();
  local_f4 = &LAB_0022e7d8_1;
  local_f8 = FUN_0022ac70 + 1;
  local_100.tv_sec = param_1;
  local_100.tv_nsec = (long)&local_155;
  FUN_00241460(iVar6,&local_100);
  ppVar1 = local_154;
  if (local_f8 != (code *)0x0) {
    (*local_f8)(&local_100,&local_100,3);
    ppVar1 = local_154;
  }
  while (ppVar2 = local_154, local_154 = ppVar1, local_155 == '\0') {
    std::condition_variable::wait((unique_lock *)&ppVar2->__data);
    ppVar1 = local_154;
    local_154 = ppVar2;
  }
  FUN_000294d0(&local_154);
  return;
}

