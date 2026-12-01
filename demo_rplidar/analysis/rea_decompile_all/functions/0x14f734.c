// rea decompile_all
// name: FUN_0014f734
// address: 0x14f734
// body: available
// range: 0x14f734-0x14fb07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0014f734(undefined4 *param_1,int *param_2,int *param_3,int param_4,undefined4 *param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined1 *apuStack_cadc [2];
  undefined1 auStack_cad4 [16];
  int iStack_cac4;
  int local_cac0;
  int local_cabc;
  int local_cab8;
  int local_cab4;
  undefined4 local_cab0;
  undefined4 local_caac;
  undefined4 local_caa8;
  undefined4 local_caa4;
  undefined4 local_caa0;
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
  
  memset(&iStack_cac4,0,0x3c);
  local_cab4 = param_2[0xf];
  param_5 = (undefined4 *)*param_5;
  iStack_cac4 = param_2[0xb];
  local_cac0 = param_2[0xc];
  local_cab0 = *param_5;
  local_cabc = param_2[0xd];
  local_cab8 = param_2[0xe];
  local_caac = param_5[1];
  local_caa8 = param_5[2];
  local_caa4 = param_5[3];
  local_caa0 = param_5[4];
  iVar1 = FUN_0004be1c();
  if (iVar1 == 0) {
    return;
  }
  std::ios_base::ios_base((ios_base *)apcStack_b0);
  uStack_40 = 0;
  uStack_3c = 0;
  uStack_3b = 0;
  uStack_38 = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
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
  local_c974 = local_c96c;
  local_c970 = 0;
  local_c96c[0] = 0;
  local_c9fc[0] = &PTR_LAB_00027b88_1_00463b20;
  uStack_455c = 0;
  apcStack_b0[0] = (code *)&DAT_0045f438;
  puStack_ca88 = &DAT_0045f424;
  std::filebuf::filebuf((filebuf *)appuStack_4558);
  puStack_44d0 = auStack_44c8;
  auStack_44c8[0] = 0;
  uStack_44cc = 0;
  uStack_b4 = 0;
  appuStack_4558[0] = &PTR_LAB_00027be4_1_00463b60;
  uStack_44b8 = 0xffffffff;
  iVar1 = FUN_0004badc("HOSLAM_PACK_DEBUG_INFO",1);
  if (iVar1 == 0) {
    FUN_001903a0((ostream *)&puStack_ca88,param_1,0x34);
    if (iStack_9c != 0) goto LAB_0014f936;
LAB_0014fab0:
    std::ostream::write((char *)&puStack_ca88,(int)&iStack_cac4);
    std::ostream::write((char *)&puStack_ca88,*param_2);
    std::ostream::write((char *)&puStack_ca88,param_2[3]);
    std::ostream::write((char *)&puStack_ca88,*param_3);
    std::ostream::write((char *)&puStack_ca88,param_4);
    FUN_000a423c((ostream *)&puStack_ca88);
    FUN_00190648((ostream *)&puStack_ca88);
    if (iVar1 == 0) goto LAB_0014f936;
  }
  else {
    FUN_0004bf3c();
    FUN_0004da90(apuStack_cadc);
    FUN_001903a0((ostream *)&puStack_ca88,apuStack_cadc,0x15);
    if (apuStack_cadc[0] != auStack_cad4) {
      operator_delete(apuStack_cadc[0]);
    }
    if (iStack_9c == 0) {
      apuStack_cadc[0] = (undefined1 *)param_1[1];
      std::ostream::write((char *)&puStack_ca88,(int)apuStack_cadc);
      std::__ostream_insert<char,std::char_traits<char>>
                ((ostream *)&puStack_ca88,(char *)*param_1,param_1[1]);
      iVar4 = *param_3;
      iVar8 = param_3[1];
      iVar2 = *param_2;
      iVar6 = param_2[1];
      iVar5 = param_2[3];
      iVar7 = param_2[4];
      iVar3 = FUN_000a442c();
      apuStack_cadc[0] =
           (undefined1 *)((iVar7 - iVar5) + (iVar8 - iVar4) + 0x140 + (iVar6 - iVar2) + iVar3);
      std::ostream::write((char *)&puStack_ca88,(int)apuStack_cadc);
      if (iStack_9c == 0) goto LAB_0014fab0;
    }
  }
  FUN_0004bf64();
LAB_0014f936:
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
  local_c9fc[0] = &PTR_LAB_00027b88_1_00463b20;
  apcStack_b0[0] = (code *)&DAT_0045f3f0;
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
  return;
}

