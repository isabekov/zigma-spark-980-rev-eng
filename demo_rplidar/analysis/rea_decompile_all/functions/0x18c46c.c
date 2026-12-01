// rea decompile_all
// name: FUN_0018c46c
// address: 0x18c46c
// body: available
// range: 0x18c46c-0x18c8a5 inclusive
// range: 0x18c8ec-0x18c8f7 inclusive
// range: 0x18c920-0x18c92b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x18c7fa to 0x19278 <EXTERNAL>::std::__throw_logic_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x18c924 to 0x18fac <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x18c928 to 0x18ca8 <EXTERNAL>::std::terminate (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_0018c46c(undefined4 *param_1)

{
  undefined1 *__src;
  undefined1 uVar1;
  void *pvVar2;
  void *pvVar3;
  int iVar4;
  ostream *poVar5;
  undefined4 uVar6;
  uint *puVar7;
  uint uVar8;
  void *pvVar9;
  undefined4 local_68;
  uint local_64;
  undefined1 auStack_60 [8];
  undefined1 *local_58;
  uint local_54;
  undefined1 auStack_50 [16];
  uint *local_40;
  uint local_3c;
  uint local_38 [5];
  
  *param_1 = &PTR_FUN_0018b2f4_1_00464718;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0xe] = 8;
  pvVar2 = operator_new(0x20);
  param_1[0xd] = pvVar2;
  uVar8 = param_1[0xe] - 1 >> 1;
  pvVar9 = (void *)((int)pvVar2 + uVar8 * 4);
  pvVar3 = operator_new(0x1f8);
  param_1[0x10] = pvVar3;
  param_1[0x14] = pvVar3;
  param_1[0xf] = pvVar3;
  param_1[0x13] = pvVar3;
  param_1[0x11] = (int)pvVar3 + 0x1f8;
  param_1[0x15] = (int)pvVar3 + 0x1f8;
  param_1[0x12] = pvVar9;
  param_1[0x16] = pvVar9;
  *(undefined1 *)(param_1 + 0x17) = 0;
  param_1[0x18] = 0;
  *(void **)((int)pvVar2 + uVar8 * 4) = pvVar3;
  uVar1 = FUN_0004cb50();
  *(undefined1 *)(param_1 + 0x19) = uVar1;
  param_1[0x1b] = 0;
  *(undefined1 *)(param_1 + 0x1c) = 0;
  param_1[0x21] = 0;
  *(undefined1 *)(param_1 + 0x22) = 0;
  param_1[0x27] = 0;
  param_1[0x20] = param_1 + 0x22;
  param_1[0x1a] = param_1 + 0x1c;
  std::ios_base::ios_base((ios_base *)(param_1 + 0x4e));
  *(undefined1 *)(param_1 + 0x6b) = 0;
  param_1[0x6a] = 0;
  *(undefined1 *)((int)param_1 + 0x1ad) = 0;
  param_1[0x6c] = 0;
  param_1[0x6d] = 0;
  param_1[0x6e] = 0;
  param_1[0x6f] = 0;
  param_1[0x4e] = pwrite;
  uVar6 = _cfsetispeed;
  iVar4 = *(int *)(__stringstream + -0xc);
  param_1[0x2b] = __stringstream;
  *(undefined4 *)((int)param_1 + iVar4 + 0xac) = uVar6;
  std::ios::init((streambuf *)((int)param_1 + iVar4 + 0xac));
  param_1[0x2b] = fprintf;
  param_1[0x4e] = std::streambuf::setp;
  std::filebuf::filebuf((filebuf *)(param_1 + 0x2c));
  std::ios::init((streambuf *)(param_1 + 0x4e));
  std::ios_base::ios_base((ios_base *)(param_1 + 0x21bc));
  param_1[0x21d8] = 0;
  *(undefined1 *)(param_1 + 0x21d9) = 0;
  *(undefined1 *)((int)param_1 + 0x8765) = 0;
  param_1[0x21da] = 0;
  param_1[0x21db] = 0;
  param_1[0x21dc] = 0;
  param_1[0x21dd] = 0;
  param_1[0x21bc] = &DAT_00464494;
  param_1[0x70] = &DAT_00464480;
  std::ios::init((streambuf *)(param_1 + 0x21bc));
  param_1[0x70] = &DAT_004644a8;
  param_1[0x21bc] = &DAT_004644bc;
  std::filebuf::filebuf((filebuf *)(param_1 + 0x71));
  std::ios::init((streambuf *)((int)param_1 + *(int *)(param_1[0x70] + -0xc) + 0x1c0));
  param_1[0x70] = &DAT_0046241c;
  param_1[0x21bc] = &DAT_00462430;
  std::filebuf::filebuf((filebuf *)(param_1 + 0x93));
  param_1[0xb5] = param_1 + 0xb7;
  param_1[0xb6] = 0;
  *(undefined1 *)(param_1 + 0xb7) = 0;
  param_1[0x93] = &PTR_LAB_00027b88_1_00463b20;
  param_1[0x21bb] = 0;
  iVar4 = FUN_0004c884();
  if (iVar4 == 1) {
    uVar6 = 0x100000;
  }
  else {
    uVar6 = 0x180000;
  }
  uVar6 = FUN_0004bb24("HOSLAM_TMP_LOG_SIZE",uVar6);
  param_1[0x28] = uVar6;
  uVar6 = FUN_0004bb24("HOSLAM_TMP_LOG_COUNT",2);
  local_3c = 0;
  local_38[0] = local_38[0] & 0xffffff00;
  param_1[0x29] = uVar6;
  param_1[0x2a] = (uint)param_1[0x28] >> 5;
  local_40 = local_38;
  FUN_0004bb40(&local_58,"HOSLAM_TMP_LOG_DIR",&local_40);
  if (local_40 != local_38) {
    operator_delete(local_40);
  }
  __src = local_58;
  if (local_54 == 0) {
    std::__cxx11::string::_M_replace((uint)(param_1 + 0x1a),0,(char *)param_1[0x1b],0x3e042c);
    uVar6 = 0;
    std::__cxx11::string::_M_replace((uint)(param_1 + 0x20),0,(char *)param_1[0x21],0x3d9b9c);
    goto LAB_0018c6e8;
  }
  if (local_58 != (undefined1 *)-local_54 && local_58 == (undefined1 *)0x0) {
    local_40 = local_38;
                    /* WARNING: Subroutine does not return */
    std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  local_64 = local_54;
  if (local_54 < 0x10) {
    if (local_54 != 1) {
      local_40 = local_38;
      goto LAB_0018c80c;
    }
    local_38[0] = CONCAT31(local_38[0]._1_3_,*local_58);
    local_40 = local_38;
  }
  else {
    local_40 = local_38;
    local_40 = (uint *)std::__cxx11::string::_M_create((uint *)&local_40,(uint)&local_64);
    local_38[0] = local_64;
LAB_0018c80c:
    memcpy(local_40,__src,local_54);
  }
  *(undefined1 *)((int)local_40 + local_64) = 0;
  local_3c = local_64;
  if (0x7fffffff - local_64 < 0xe) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("basic_string::append");
  }
  std::__cxx11::string::_M_append((char *)&local_40,0x3e0444);
  puVar7 = (uint *)param_1[0x1a];
  if (local_40 == local_38) {
    std::__cxx11::string::_M_assign((string *)(param_1 + 0x1a));
  }
  else {
    if (param_1 + 0x1c == puVar7) {
      param_1[0x1a] = local_40;
      param_1[0x1b] = local_3c;
      param_1[0x1c] = local_38[0];
    }
    else {
      param_1[0x1a] = local_40;
      param_1[0x1b] = local_3c;
      uVar8 = param_1[0x1c];
      param_1[0x1c] = local_38[0];
      if (puVar7 != (uint *)0x0) {
        local_40 = puVar7;
        local_38[0] = uVar8;
        goto LAB_0018c852;
      }
    }
    local_40 = local_38;
  }
LAB_0018c852:
  local_3c = 0;
  *(undefined1 *)local_40 = 0;
  if (local_40 != local_38) {
    operator_delete(local_40);
  }
  uVar6 = 4;
  std::__cxx11::string::_M_replace((uint)(param_1 + 0x20),0,(char *)param_1[0x21],0x3e0454);
LAB_0018c6e8:
  if (*(char *)(param_1 + 0x19) != '\0') {
    FUN_0024f8a8(auStack_60,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/log_manager/simple_log.cc"
                 ,0x2c,*(char *)(param_1 + 0x19),uVar6);
    poVar5 = (ostream *)FUN_0024ffcc(auStack_60);
    std::__ostream_insert<char,std::char_traits<char>>(poVar5,"simplelog: max_size=",0x14);
    poVar5 = std::ostream::_M_insert<unsigned_long>((ulong)poVar5);
    std::__ostream_insert<char,std::char_traits<char>>(poVar5,",max_count=",0xb);
    poVar5 = (ostream *)std::ostream::operator<<(poVar5,param_1[0x29]);
    std::__ostream_insert<char,std::char_traits<char>>(poVar5,",prefix=",8);
    poVar5 = std::__ostream_insert<char,std::char_traits<char>>
                       (poVar5,(char *)param_1[0x1a],param_1[0x1b]);
    std::__ostream_insert<char,std::char_traits<char>>(poVar5,",suffix=",8);
    std::__ostream_insert<char,std::char_traits<char>>(poVar5,(char *)param_1[0x20],param_1[0x21]);
    FUN_0024ff84(auStack_60);
    printf("simplelog: max_size=%d,max_count=%d,prefix=%s,suffix=%s\n",param_1[0x28],param_1[0x29],
           (char *)param_1[0x1a],(char *)param_1[0x20]);
  }
  FUN_0018b654(param_1);
  local_68 = 0;
  local_40 = operator_new(0x10);
  local_40[1] = (uint)param_1;
  *local_40 = (uint)&DAT_004646f8;
  local_40[2] = (uint)&LAB_0018c144_1;
  local_40[3] = 0;
  std::thread::_M_start_thread(&local_68,&local_40,pthread_create);
  if (local_40 != (uint *)0x0) {
    (**(code **)(*local_40 + 4))();
  }
  if (param_1[0x18] != 0) {
                    /* WARNING: Subroutine does not return */
    std::terminate();
  }
  param_1[0x18] = local_68;
  if (local_58 != auStack_50) {
    operator_delete(local_58);
  }
  return param_1;
}

