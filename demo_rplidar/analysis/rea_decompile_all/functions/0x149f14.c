// rea decompile_all
// name: FUN_00149f14
// address: 0x149f14
// body: available
// range: 0x149f14-0x14a369 inclusive
// range: 0x14a3c0-0x14a3c3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x14a3c0 to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0014a2be) */

undefined4 FUN_00149f14(undefined4 param_1,undefined4 *param_2,int *param_3,undefined4 *param_4)

{
  int iVar1;
  ostream *poVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  undefined *puVar10;
  undefined *puVar11;
  undefined1 *apuStack_9e40 [2];
  undefined1 auStack_9e38 [16];
  int local_9e28;
  int local_9e24;
  int local_9e20;
  int local_9e1c;
  int local_9e18;
  undefined4 local_9e14;
  undefined4 local_9e10;
  undefined4 local_9e0c;
  undefined4 local_9e08;
  undefined4 local_9e04;
  undefined4 local_9e00;
  undefined4 local_9dfc;
  undefined4 local_9df8;
  undefined1 auStack_9df4 [6164];
  undefined *puStack_85e0;
  code *local_85dc [7];
  locale alStack_85c0 [28];
  __basic_file<char> a_Stack_85a4 [80];
  undefined **local_8554 [7];
  locale alStack_8538 [28];
  __basic_file<char> a_Stack_851c [80];
  undefined1 *local_84cc;
  undefined4 local_84c8;
  undefined1 local_84c4 [33808];
  undefined4 uStack_b4;
  code *apcStack_b0 [5];
  int iStack_9c;
  undefined4 uStack_40;
  undefined1 uStack_3c;
  undefined1 uStack_3b;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  memset(&local_9e28,0,0x1848);
  puVar6 = (undefined4 *)*param_4;
  local_9e24 = param_3[0xc];
  local_9e28 = param_3[0xb];
  local_9e20 = param_3[0xd];
  uVar8 = param_4[1] - (int)puVar6 >> 2;
  local_9e1c = param_3[0xe];
  local_9e18 = param_3[0xf];
  if (((uVar8 == 0) || (local_9e14 = *puVar6, uVar8 < 2)) || (local_9e10 = puVar6[1], uVar8 == 2)) {
    local_9e0c = 0;
LAB_00149fac:
    local_9e08 = 0;
LAB_00149fb0:
    local_9e04 = 0;
LAB_00149fb4:
    local_9e00 = 0;
LAB_00149fb8:
    local_9dfc = 0;
    local_9df8 = 0;
    iVar1 = FUN_0004be1c();
  }
  else {
    local_9e0c = puVar6[2];
    if (uVar8 == 3) goto LAB_00149fac;
    local_9e08 = puVar6[3];
    if (uVar8 == 4) goto LAB_00149fb0;
    local_9e04 = puVar6[4];
    if (uVar8 == 5) goto LAB_00149fb4;
    local_9e00 = puVar6[5];
    if (uVar8 == 6) goto LAB_00149fb8;
    local_9dfc = puVar6[6];
    if (uVar8 == 7) {
      local_9df8 = 0;
    }
    else {
      local_9df8 = puVar6[7];
    }
    iVar1 = FUN_0004be1c();
  }
  if (iVar1 == 0) {
    return 1;
  }
  DataMemoryBarrier(0x1b);
  uVar8 = DAT_004c0e38 & 1;
  if (((DAT_004c0e38 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_004c0e38), iVar1 != 0)) {
    DAT_004c0e40 = uVar8;
    DAT_004c0e44 = uVar8;
    DAT_004c0e48 = uVar8;
    DAT_004c0e4c = uVar8;
    DAT_004c0e50 = uVar8;
    DAT_004c0e54 = uVar8;
    DAT_004c0e58 = uVar8;
    memset(&DAT_004c0e5c,uVar8,0x1010);
    memset(&DAT_004c1e6c,uVar8,0x800);
    DAT_004c266c = 1;
    DAT_004c2670 = uVar8;
    DAT_004c2674 = uVar8;
    DAT_004c2678 = uVar8;
    DAT_004c267c = uVar8;
    DAT_004c2680 = uVar8;
    DAT_004c2684 = uVar8;
    DAT_004c2688 = uVar8;
    DAT_004c268c = uVar8;
    DAT_004c2690 = uVar8;
    __cxa_guard_release(&DAT_004c0e38);
    __aeabi_atexit(&DAT_004c0e40,&LAB_00149938_1,&DAT_004687e8);
  }
  FUN_0024f8a8((ostream *)&puStack_85e0,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_topology/RoomTopology.cpp"
               ,0x45);
  poVar2 = (ostream *)FUN_0024ffcc((ostream *)&puStack_85e0);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,"TopoGraph::SaveTopo(root=",0x19);
  poVar2 = std::ostream::_M_insert<unsigned_long>((ulong)poVar2);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,")",1);
  FUN_0024ff84((ostream *)&puStack_85e0);
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)&DAT_004c0e40);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  memcpy(auStack_9df4,&DAT_004c0e58,0x1814);
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_004c0e40);
  std::ios_base::ios_base((ios_base *)apcStack_b0);
  uStack_40 = 0;
  uStack_3c = 0;
  uStack_3b = 0;
  uStack_38 = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  puVar11 = &DAT_00464474;
  apcStack_b0[0] = (code *)&DAT_00464494;
  puStack_85e0 = &DAT_00464480;
  std::ios::init((streambuf *)apcStack_b0);
  puStack_85e0 = &DAT_004644a8;
  apcStack_b0[0] = (code *)&DAT_004644bc;
  std::filebuf::filebuf((filebuf *)local_85dc);
  std::ios::init((streambuf *)((ostream *)&puStack_85e0 + *(int *)(puStack_85e0 + -0xc)));
  puStack_85e0 = &DAT_0046241c;
  apcStack_b0[0] = (code *)&DAT_00462430;
  std::filebuf::filebuf((filebuf *)local_8554);
  local_84cc = local_84c4;
  local_84c8 = 0;
  puVar10 = &DAT_00463b18;
  local_84c4[0] = 0;
  local_8554[0] = &PTR_LAB_00027b88_1_00463b20;
  uStack_b4 = 0;
  iVar1 = FUN_0004badc("HOSLAM_PACK_DEBUG_INFO",1,&PTR_LAB_00027b88_1_00463b20,0,&DAT_00463b18,
                       puVar11);
  if (iVar1 == 0) {
    FUN_0018e338((ostream *)&puStack_85e0,param_2,0x34);
    if (iStack_9c != 0) goto LAB_0014a184;
LAB_0014a32c:
    std::ostream::write((char *)&puStack_85e0,(int)&local_9e28);
    std::ostream::write((char *)&puStack_85e0,*param_3);
    std::ostream::write((char *)&puStack_85e0,param_3[3]);
    FUN_000a423c((ostream *)&puStack_85e0);
    FUN_0018e3b0((ostream *)&puStack_85e0);
    if (iVar1 == 0) goto LAB_0014a184;
  }
  else {
    FUN_0004bf3c();
    FUN_0004da90(apuStack_9e40);
    FUN_0018e338((ostream *)&puStack_85e0,apuStack_9e40,0x15);
    if (apuStack_9e40[0] != auStack_9e38) {
      operator_delete(apuStack_9e40[0]);
    }
    if (iStack_9c == 0) {
      apuStack_9e40[0] = (undefined1 *)param_2[1];
      std::ostream::write((char *)&puStack_85e0,(int)apuStack_9e40);
      std::__ostream_insert<char,std::char_traits<char>>
                ((ostream *)&puStack_85e0,(char *)*param_2,param_2[1]);
      iVar7 = param_3[4];
      iVar3 = param_3[3];
      iVar5 = *param_3;
      iVar9 = param_3[1];
      iVar4 = FUN_000a442c();
      apuStack_9e40[0] = (undefined1 *)((iVar7 - iVar3) + (iVar9 - iVar5) + 0x1848 + iVar4);
      std::ostream::write((char *)&puStack_85e0,(int)apuStack_9e40);
      if (iStack_9c == 0) goto LAB_0014a32c;
    }
  }
  FUN_0004bf64();
LAB_0014a184:
  local_8554[0] = (undefined **)(puVar10 + 8);
  puStack_85e0 = &DAT_0046241c;
  apcStack_b0[0] = (code *)&DAT_00462430;
  if (local_84cc != local_84c4) {
    operator_delete(local_84cc);
  }
  local_8554[0] = (undefined **)std::ios_base::Init::Init;
  std::filebuf::close();
  std::__basic_file<char>::~__basic_file(a_Stack_851c);
  local_8554[0] = (undefined **)link;
  std::locale::~locale(alStack_8538);
  local_85dc[0] = std::ios_base::Init::Init;
  puStack_85e0 = &DAT_004644a8;
  apcStack_b0[0] = (code *)&DAT_004644bc;
  std::filebuf::close();
  std::__basic_file<char>::~__basic_file(a_Stack_85a4);
  local_85dc[0] = link;
  std::locale::~locale(alStack_85c0);
  puStack_85e0 = puVar11 + 0xc;
  apcStack_b0[0] = pwrite;
  std::ios_base::~ios_base((ios_base *)apcStack_b0);
  return 1;
}

