// rea decompile_all
// name: FUN_00106dbc
// address: 0x106dbc
// body: available
// range: 0x106dbc-0x107211 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x10720e to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00106dbc(byte *param_1,undefined4 *param_2)

{
  int iVar1;
  pthread_mutex_t *local_caec;
  undefined1 *apuStack_cae8 [2];
  undefined1 auStack_cae0 [16];
  undefined4 uStack_cad0;
  undefined4 local_cacc;
  uint local_cac8;
  int local_cac4;
  int local_cac0;
  int local_cabc;
  undefined4 local_cab8;
  undefined4 local_caa4;
  undefined4 uStack_caa0;
  undefined4 uStack_ca9c;
  undefined4 uStack_ca98;
  undefined4 local_ca94;
  undefined4 local_ca90;
  undefined4 uStack_ca8c;
  undefined *puStack_ca88;
  code *local_ca84 [7];
  locale alStack_ca68 [28];
  __basic_file<char> a_Stack_ca4c [80];
  undefined **local_c9fc [7];
  locale alStack_c9e0 [28];
  __basic_file<char> a_Stack_c9c4 [80];
  undefined1 *local_c974;
  undefined4 local_c970;
  undefined1 local_c96c [33808];
  undefined4 uStack_455c;
  undefined **appuStack_4558 [7];
  locale alStack_453c [28];
  __basic_file<char> a_Stack_4520 [80];
  undefined1 *puStack_44d0;
  undefined4 uStack_44cc;
  undefined1 auStack_44c8 [16];
  undefined4 uStack_44b8;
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
  
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x100));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  memset(&uStack_cad0,0,0x48);
  local_cac4 = (*(int *)(param_1 + 0x58) - *(int *)(param_1 + 0x54) >> 2) * -0x57403d5d;
  local_caa4 = *(undefined4 *)(param_1 + 0x148);
  uStack_caa0 = *(undefined4 *)(param_1 + 0x14c);
  uStack_ca9c = *(undefined4 *)(param_1 + 0x150);
  uStack_ca98 = *(undefined4 *)(param_1 + 0x154);
  local_cac0 = (*(int *)(param_1 + 100) - *(int *)(param_1 + 0x60) >> 2) * -0x57403d5d;
  local_cabc = (*(int *)(param_1 + 0x70) - *(int *)(param_1 + 0x6c) >> 2) * -0x57403d5d;
  uStack_cad0 = 0x6c6c7566;
  local_ca94 = *(undefined4 *)(param_1 + 0x158);
  local_cac8 = (uint)*param_1;
  local_cacc = 2;
  local_ca90 = *(undefined4 *)(param_1 + 0x15c);
  uStack_ca8c = *(undefined4 *)(param_1 + 0x160);
  local_cab8 = *(undefined4 *)(param_1 + 8);
  std::ios_base::ios_base((ios_base *)apcStack_b0);
  uStack_40 = 0;
  uStack_3c = 0;
  uStack_3b = 0;
  uStack_38 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  uStack_34 = 0;
  apcStack_b0[0] = (code *)&DAT_00463bb8;
  puStack_ca88 = &DAT_00463ba4;
  std::ios::init((streambuf *)apcStack_b0);
  puStack_ca88 = &DAT_00463bcc;
  apcStack_b0[0] = (code *)&DAT_00463be0;
  std::filebuf::filebuf((filebuf *)local_ca84);
  std::ios::init((streambuf *)((ostream *)&puStack_ca88 + *(int *)(puStack_ca88 + -0xc)));
  puStack_ca88 = &DAT_0045f3dc;
  apcStack_b0[0] = (code *)&DAT_0045f3f0;
  std::filebuf::filebuf((filebuf *)local_c9fc);
  local_c970 = 0;
  local_c96c[0] = 0;
  local_c974 = local_c96c;
  uStack_455c = 0;
  local_c9fc[0] = &PTR_LAB_00027b88_1_00463b20;
  apcStack_b0[0] = (code *)&DAT_0045f438;
  puStack_ca88 = &DAT_0045f424;
  std::filebuf::filebuf((filebuf *)appuStack_4558);
  puStack_44d0 = auStack_44c8;
  auStack_44c8[0] = 0;
  appuStack_4558[0] = &PTR_LAB_00027be4_1_00463b60;
  uStack_44cc = 0;
  uStack_b4 = 0;
  uStack_44b8 = 0xffffffff;
  iVar1 = FUN_0004badc("HOSLAM_PACK_DEBUG_INFO",1);
  if (iVar1 == 0) {
    FUN_001903a0((ostream *)&puStack_ca88,param_2,0x34);
    if (iStack_9c != 0) goto LAB_00106fe6;
LAB_001071c4:
    std::ostream::write((char *)&puStack_ca88,(int)&uStack_cad0);
    std::ostream::write((char *)&puStack_ca88,*(int *)(param_1 + 0x54));
    std::ostream::write((char *)&puStack_ca88,*(int *)(param_1 + 0x60));
    std::ostream::write((char *)&puStack_ca88,*(int *)(param_1 + 0x6c));
    FUN_00190648((ostream *)&puStack_ca88);
    if (iVar1 == 0) goto LAB_00106fe6;
  }
  else {
    FUN_000294b0(param_1 + 0x130);
    FUN_00106ca0(apuStack_cae8,param_1);
    FUN_001903a0((ostream *)&puStack_ca88,apuStack_cae8,0x15);
    if (apuStack_cae8[0] != auStack_cae0) {
      operator_delete(apuStack_cae8[0]);
    }
    if (iStack_9c == 0) {
      apuStack_cae8[0] = (undefined1 *)param_2[1];
      std::ostream::write((char *)&puStack_ca88,(int)apuStack_cae8);
      std::__ostream_insert<char,std::char_traits<char>>
                ((ostream *)&puStack_ca88,(char *)*param_2,param_2[1]);
      apuStack_cae8[0] =
           (undefined1 *)
           (((*(int *)(param_1 + 0x70) - *(int *)(param_1 + 0x6c) >> 2) * -0x57403d5d +
            (*(int *)(param_1 + 100) - *(int *)(param_1 + 0x60) >> 2) * -0x57403d5d +
            (*(int *)(param_1 + 0x58) - *(int *)(param_1 + 0x54) >> 2) * -0x57403d5d) * 0x42c + 0x34
           );
      std::ostream::write((char *)&puStack_ca88,(int)apuStack_cae8);
      if (iStack_9c == 0) goto LAB_001071c4;
    }
  }
  local_caec = (pthread_mutex_t *)(param_1 + 0x130);
  pthread_mutex_unlock(local_caec);
LAB_00106fe6:
  appuStack_4558[0] = &PTR_LAB_00027be4_1_00463b60;
  puStack_ca88 = &DAT_0045f424;
  apcStack_b0[0] = (code *)&DAT_0045f438;
  if (puStack_44d0 != auStack_44c8) {
    operator_delete(puStack_44d0);
  }
  appuStack_4558[0] = (undefined **)std::ios_base::Init::Init;
  std::filebuf::close();
  std::__basic_file<char>::~__basic_file(a_Stack_4520);
  appuStack_4558[0] = (undefined **)link;
  std::locale::~locale(alStack_453c);
  puStack_ca88 = &DAT_0045f3dc;
  apcStack_b0[0] = (code *)&DAT_0045f3f0;
  local_c9fc[0] = &PTR_LAB_00027b88_1_00463b20;
  if (local_c974 != local_c96c) {
    operator_delete(local_c974);
  }
  local_c9fc[0] = (undefined **)std::ios_base::Init::Init;
  std::filebuf::close();
  std::__basic_file<char>::~__basic_file(a_Stack_c9c4);
  local_c9fc[0] = (undefined **)link;
  std::locale::~locale(alStack_c9e0);
  puStack_ca88 = &DAT_00463bcc;
  apcStack_b0[0] = (code *)&DAT_00463be0;
  local_ca84[0] = std::ios_base::Init::Init;
  std::filebuf::close();
  std::__basic_file<char>::~__basic_file(a_Stack_ca4c);
  local_ca84[0] = link;
  std::locale::~locale(alStack_ca68);
  puStack_ca88 = &DAT_00463ba4;
  apcStack_b0[0] = pwrite;
  std::ios_base::~ios_base((ios_base *)apcStack_b0);
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x100));
  return;
}

