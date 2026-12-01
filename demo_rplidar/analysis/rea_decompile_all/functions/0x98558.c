// rea decompile_all
// name: FUN_00098558
// address: 0x98558
// body: available
// range: 0x98558-0x988ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00098558(undefined4 param_1,undefined4 param_2,undefined4 *param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  int iStack_caac;
  undefined4 local_caa8;
  undefined4 local_caa4;
  undefined1 *apuStack_caa0 [2];
  undefined1 auStack_ca98 [16];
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
  
  iStack_caac = (param_4[1] - *param_4 >> 2) * -0x55555555;
  local_caa8 = param_1;
  local_caa4 = param_2;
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
  puVar6 = &DAT_00463b98;
  apcStack_b0[0] = (code *)&DAT_00463bb8;
  puStack_ca88 = &DAT_00463ba4;
  std::ios::init((streambuf *)apcStack_b0);
  puStack_ca88 = &DAT_00463bcc;
  apcStack_b0[0] = (code *)&DAT_00463be0;
  std::filebuf::filebuf((filebuf *)local_ca84);
  std::ios::init((streambuf *)((ostream *)&puStack_ca88 + *(int *)(puStack_ca88 + -0xc)));
  puVar8 = &DAT_0045f3d0;
  puStack_ca88 = &DAT_0045f3dc;
  apcStack_b0[0] = (code *)&DAT_0045f3f0;
  std::filebuf::filebuf((filebuf *)local_c9fc);
  local_c974 = local_c96c;
  local_c970 = 0;
  puVar7 = &DAT_00463b18;
  local_c96c[0] = 0;
  local_c9fc[0] = &PTR_LAB_00027b88_1_00463b20;
  uStack_455c = 0;
  puVar9 = &DAT_0045f418;
  apcStack_b0[0] = (code *)&DAT_0045f438;
  puStack_ca88 = &DAT_0045f424;
  std::filebuf::filebuf((filebuf *)appuStack_4558);
  puStack_44d0 = auStack_44c8;
  puVar5 = &DAT_00463b58;
  auStack_44c8[0] = 0;
  uStack_44cc = 0;
  uStack_b4 = 0;
  appuStack_4558[0] = &PTR_LAB_00027be4_1_00463b60;
  uStack_44b8 = 0xffffffff;
  iVar1 = FUN_0004badc("HOSLAM_PACK_DEBUG_INFO",1,0x85d0,0,&DAT_00463b58,puVar6,puVar7,puVar8,puVar9
                      );
  if (iVar1 == 0) {
    FUN_001903a0((ostream *)&puStack_ca88,param_3,0x34);
    if (iStack_9c != 0) goto LAB_00098734;
LAB_0009889a:
    std::ostream::write((char *)&puStack_ca88,(int)&iStack_caac);
    iVar2 = *param_4;
    iVar3 = 0;
    uVar4 = 0;
    if ((param_4[1] - iVar2 >> 2) * -0x55555555 != 0) {
      do {
        std::ostream::write((char *)&puStack_ca88,*(int *)(iVar2 + iVar3));
        iVar2 = *param_4;
        uVar4 = uVar4 + 1;
        iVar3 = iVar3 + 0xc;
      } while (uVar4 < (uint)((param_4[1] - iVar2 >> 2) * -0x55555555));
    }
    FUN_00190648((ostream *)&puStack_ca88);
    if (iVar1 == 0) goto LAB_00098734;
  }
  else {
    FUN_0004bf3c();
    FUN_0004da90(apuStack_caa0);
    FUN_001903a0((ostream *)&puStack_ca88,apuStack_caa0,0x15);
    if (apuStack_caa0[0] != auStack_ca98) {
      operator_delete(apuStack_caa0[0]);
    }
    if (iStack_9c == 0) {
      apuStack_caa0[0] = (undefined1 *)param_3[1];
      std::ostream::write((char *)&puStack_ca88,(int)apuStack_caa0);
      std::__ostream_insert<char,std::char_traits<char>>
                ((ostream *)&puStack_ca88,(char *)*param_3,param_3[1]);
      apuStack_caa0[0] = (undefined1 *)((param_4[1] - *param_4 >> 2) * 0x1e0 + 0xc);
      std::ostream::write((char *)&puStack_ca88,(int)apuStack_caa0);
      if (iStack_9c == 0) goto LAB_0009889a;
    }
  }
  FUN_0004bf64();
LAB_00098734:
  appuStack_4558[0] = (undefined **)(puVar5 + 8);
  puStack_ca88 = puVar9 + 0xc;
  apcStack_b0[0] = (code *)(puVar9 + 0x20);
  if (puStack_44d0 != auStack_44c8) {
    operator_delete(puStack_44d0);
  }
  appuStack_4558[0] = (undefined **)std::ios_base::Init::Init;
  std::filebuf::close();
  std::__basic_file<char>::~__basic_file(a_Stack_4520);
  appuStack_4558[0] = (undefined **)link;
  std::locale::~locale(alStack_453c);
  local_c9fc[0] = (undefined **)(puVar7 + 8);
  puStack_ca88 = puVar8 + 0xc;
  apcStack_b0[0] = (code *)(puVar8 + 0x20);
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
  puStack_ca88 = puVar6 + 0xc;
  apcStack_b0[0] = pwrite;
  std::ios_base::~ios_base((ios_base *)apcStack_b0);
  return;
}

