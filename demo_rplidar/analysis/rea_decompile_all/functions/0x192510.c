// rea decompile_all
// name: FUN_00192510
// address: 0x192510
// body: available
// range: 0x192150-0x19243f inclusive
// range: 0x192474-0x1924a7 inclusive
// range: 0x192510-0x192523 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1922ca to 0x19278 <EXTERNAL>::std::__throw_logic_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x192334 to 0x19278 <EXTERNAL>::std::__throw_logic_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1924a0 to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1924a4 to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00192240) */
/* WARNING: Removing unreachable block (ram,0x00192248) */
/* WARNING: Removing unreachable block (ram,0x001923ae) */

undefined4 FUN_00192510(void)

{
  _List_node_base _Var1;
  bool bVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  ostream *poVar5;
  int iVar6;
  _List_node_base *p_Var7;
  undefined4 uVar8;
  undefined4 *puVar9;
  int *piVar10;
  _List_node_base *p_Var11;
  undefined4 uVar12;
  uint uVar13;
  pthread_mutex_t *__mutex;
  _List_node_base *p_Var14;
  uint local_34;
  uint local_30 [3];
  
  if (DAT_004cfd35 == '\0') {
    return 0xffffffff;
  }
  if (DAT_004cfd34 == '\0') {
    uVar8 = 0xffffffff;
  }
  else {
    FUN_0024f8a8(local_30,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/log_manager/zlog.cc",
                 0x33d);
    poVar5 = (ostream *)FUN_0024ffcc(local_30);
    std::__ostream_insert<char,std::char_traits<char>>(poVar5,"zlog_pause()",0xc);
    FUN_0024ff84(local_30);
    if (DAT_004cfda8 == 1) {
      FUN_0024f8a8(local_30,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/log_manager/zlog.cc",
                   0x33f);
      poVar5 = (ostream *)FUN_0024ffcc(local_30);
      std::__ostream_insert<char,std::char_traits<char>>(poVar5," alreay pause",0xd);
      FUN_0024ff84(local_30);
      uVar8 = 0xffffffff;
    }
    else {
      DAT_004cfda8 = 1;
      FUN_000ef0c8();
      puVar3 = DAT_004cfda0;
      for (puVar9 = DAT_004cfd9c; puVar9 != puVar3; puVar9 = puVar9 + 0x19) {
        *(undefined1 *)(puVar9 + 0x17) = 0;
      }
      FUN_0004be64(0x32);
      puVar4 = DAT_004cfda0;
      puVar3 = DAT_004cfd9c;
      for (puVar9 = DAT_004cfd9c; puVar4 != puVar9; puVar9 = puVar9 + 0x19) {
        __mutex = (pthread_mutex_t *)*puVar3;
        iVar6 = pthread_mutex_lock(__mutex);
        if (iVar6 != 0) goto LAB_001924a0;
        if (-1 < (int)puVar3[0x12]) {
          if (((int)puVar3[0x15] < 1) || (FUN_0018f26c(puVar9), -1 < (int)puVar3[0x12])) {
            FUN_0018e2f0();
            puVar3[0x12] = 0xffffffff;
            iVar6 = pthread_mutex_lock((pthread_mutex_t *)&DAT_004cfd78);
            if (iVar6 != 0) {
                    /* WARNING: Subroutine does not return */
              std::__throw_system_error(iVar6);
            }
            p_Var7 = operator_new(0x6c);
            iVar6 = puVar3[1];
            uVar8 = *puVar3;
            *(int *)(p_Var7 + 0xc) = iVar6;
            *(undefined4 *)(p_Var7 + 8) = uVar8;
            if (iVar6 != 0) {
              piVar10 = (int *)(iVar6 + 4);
              DataMemoryBarrier(0x1b);
              do {
                ExclusiveAccess(piVar10);
                bVar2 = (bool)hasExclusiveAccess(piVar10);
              } while (!bVar2);
              *piVar10 = *piVar10 + 1;
              DataMemoryBarrier(0x1b);
            }
            p_Var11 = p_Var7 + 0x18;
            uVar13 = puVar3[3];
            *(_List_node_base **)(p_Var7 + 0x10) = p_Var11;
            p_Var14 = (_List_node_base *)puVar3[2];
            if (p_Var14 != (_List_node_base *)-uVar13 && p_Var14 == (_List_node_base *)0x0) {
                    /* WARNING: Subroutine does not return */
              std::__throw_logic_error("basic_string::_M_construct null not valid");
            }
            local_34 = uVar13;
            if (uVar13 < 0x10) {
              if (uVar13 == 1) {
                p_Var7[0x18] = *p_Var14;
              }
              else if (uVar13 != 0) goto LAB_001923c6;
            }
            else {
              p_Var11 = (_List_node_base *)
                        std::__cxx11::string::_M_create((uint *)(p_Var7 + 0x10),(uint)&local_34);
              *(_List_node_base **)(p_Var7 + 0x10) = p_Var11;
              *(uint *)(p_Var7 + 0x18) = local_34;
LAB_001923c6:
              memcpy(p_Var11,p_Var14,uVar13);
              p_Var11 = *(_List_node_base **)(p_Var7 + 0x10);
            }
            *(uint *)(p_Var7 + 0x14) = local_34;
            p_Var11[local_34] = (_List_node_base)0x0;
            p_Var11 = p_Var7 + 0x40;
            *(undefined4 *)(p_Var7 + 0x28) = puVar3[8];
            *(undefined4 *)(p_Var7 + 0x2c) = puVar3[9];
            *(undefined4 *)(p_Var7 + 0x30) = puVar3[10];
            uVar8 = puVar3[0xb];
            *(_List_node_base **)(p_Var7 + 0x38) = p_Var11;
            p_Var14 = (_List_node_base *)puVar3[0xc];
            *(undefined4 *)(p_Var7 + 0x34) = uVar8;
            uVar13 = puVar3[0xd];
            if (p_Var14 != (_List_node_base *)-uVar13 && p_Var14 == (_List_node_base *)0x0) {
                    /* WARNING: Subroutine does not return */
              std::__throw_logic_error("basic_string::_M_construct null not valid");
            }
            local_30[0] = uVar13;
            if (uVar13 < 0x10) {
              if (uVar13 == 1) {
                p_Var7[0x40] = *p_Var14;
              }
              else if (uVar13 != 0) goto LAB_001923e2;
            }
            else {
              p_Var11 = (_List_node_base *)
                        std::__cxx11::string::_M_create((uint *)(p_Var7 + 0x38),(uint)local_30);
              *(_List_node_base **)(p_Var7 + 0x38) = p_Var11;
              *(uint *)(p_Var7 + 0x40) = local_30[0];
LAB_001923e2:
              memcpy(p_Var11,p_Var14,uVar13);
              p_Var11 = *(_List_node_base **)(p_Var7 + 0x38);
            }
            *(uint *)(p_Var7 + 0x3c) = local_30[0];
            p_Var11[local_30[0]] = (_List_node_base)0x0;
            uVar8 = puVar3[0x14];
            _Var1 = *(_List_node_base *)(puVar3 + 0x17);
            *(undefined4 *)(p_Var7 + 0x50) = puVar3[0x12];
            uVar12 = puVar3[0x13];
            *(undefined4 *)(p_Var7 + 0x58) = uVar8;
            uVar8 = puVar3[0x16];
            *(undefined4 *)(p_Var7 + 0x54) = uVar12;
            uVar12 = puVar3[0x15];
            *(undefined4 *)(p_Var7 + 0x60) = uVar8;
            p_Var7[100] = _Var1;
            *(undefined4 *)(p_Var7 + 0x5c) = uVar12;
            uVar8 = puVar3[0x18];
            p_Var7[0x65] = *(_List_node_base *)((int)puVar3 + 0x5d);
            *(undefined4 *)(p_Var7 + 0x68) = uVar8;
            std::__detail::_List_node_base::_M_hook(p_Var7);
            DAT_004cfd98 = DAT_004cfd98 + 1;
            pthread_mutex_unlock((pthread_mutex_t *)&DAT_004cfd78);
          }
          puVar3[0x12] = 0xfffffffe;
        }
        pthread_mutex_unlock(__mutex);
        puVar3 = puVar3 + 0x19;
      }
      iVar6 = pthread_mutex_lock((pthread_mutex_t *)&DAT_004cfd78);
      if (iVar6 != 0) {
LAB_001924a0:
                    /* WARNING: Subroutine does not return */
        std::__throw_system_error(iVar6);
      }
      FUN_0018f7ec("zlog_pause");
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_004cfd78);
      uVar8 = 0;
    }
  }
  return uVar8;
}

