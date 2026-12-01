// rea decompile_all
// name: FUN_0018ba24
// address: 0x18ba24
// body: available
// range: 0x18ba24-0x18bc1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0018ba24(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  ostream *poVar4;
  undefined4 extraout_r1;
  char *pcVar5;
  int iVar6;
  undefined4 *puVar7;
  bool bVar8;
  uint local_80;
  int iStack_7c;
  char *local_70;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined1 *local_58 [2];
  undefined1 auStack_50 [16];
  undefined4 *local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (*(char *)(param_1 + 100) != '\0') {
    iVar6 = param_1 + 0xac;
    iVar1 = std::__basic_file<char>::is_open();
    if ((iVar1 == 0) ||
       (std::ostream::tellp(), bVar8 = *(uint *)(param_1 + 0xa0) < local_80,
       (int)(-(uint)bVar8 - iStack_7c) < 0 !=
       (SBORROW4(0,iStack_7c) != SBORROW4(-iStack_7c,(uint)bVar8)))) {
      iVar1 = std::filebuf::close();
      if (iVar1 == 0) {
        iVar1 = *(int *)(*(int *)(param_1 + 0xac) + -0xc) + iVar6;
        std::ios::clear(iVar1,*(uint *)(iVar1 + 0x14) | 4);
      }
      __aeabi_idivmod(*(int *)(param_1 + 0x98) + 1,*(undefined4 *)(param_1 + 0xa4));
      *(undefined4 *)(param_1 + 0x98) = extraout_r1;
      FUN_0018b5dc(local_58,vsnprintf,0x10,"%d",extraout_r1);
      puVar2 = (undefined4 *)
               std::__cxx11::string::_M_replace
                         ((uint)local_58,0,(char *)0x0,*(uint *)(param_1 + 0x68));
      puVar7 = puVar2 + 2;
      local_40 = (undefined4 *)*puVar2;
      if (local_40 == puVar7) {
        local_38 = *puVar7;
        uStack_34 = puVar2[3];
        uStack_30 = puVar2[4];
        uStack_2c = puVar2[5];
        local_40 = &local_38;
      }
      else {
        local_38 = puVar2[2];
      }
      local_3c = puVar2[1];
      *(undefined1 *)(puVar2 + 2) = 0;
      *puVar2 = puVar7;
      puVar2[1] = 0;
      puVar2 = (undefined4 *)
               std::__cxx11::string::_M_append((char *)&local_40,*(uint *)(param_1 + 0x80));
      pcVar5 = (char *)(puVar2 + 2);
      local_70 = (char *)*puVar2;
      if (local_70 == pcVar5) {
        local_68 = *(undefined4 *)pcVar5;
        uStack_60 = puVar2[4];
        uStack_5c = puVar2[5];
        uStack_64 = puVar2[3];
        local_70 = (char *)&local_68;
      }
      else {
        local_68 = puVar2[2];
      }
      iVar1 = puVar2[1];
      *(undefined1 *)(puVar2 + 2) = 0;
      *puVar2 = pcVar5;
      puVar2[1] = 0;
      if (local_40 != &local_38) {
        operator_delete(local_40);
      }
      if (local_58[0] != auStack_50) {
        operator_delete(local_58[0]);
      }
      iVar3 = std::filebuf::open(param_1 + 0xb0,local_70,0x16);
      if (iVar3 == 0) {
        iVar6 = *(int *)(*(int *)(param_1 + 0xac) + -0xc) + iVar6;
        std::ios::clear(iVar6,*(uint *)(iVar6 + 0x14) | 4);
      }
      else {
        std::ios::clear(*(int *)(*(int *)(param_1 + 0xac) + -0xc) + iVar6,0);
      }
      iVar6 = std::__basic_file<char>::is_open();
      FUN_0004ca48(&local_40,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/log_manager/simple_log.cc"
                   ,0xdf,2);
      poVar4 = (ostream *)FUN_0024ffcc(local_40);
      std::__ostream_insert<char,std::char_traits<char>>(poVar4,"simplelog: switch to ",0x15);
      poVar4 = std::__ostream_insert<char,std::char_traits<char>>(poVar4,local_70,iVar1);
      if (iVar6 == 0) {
        iVar1 = 5;
        pcVar5 = " fail";
      }
      else {
        iVar1 = 3;
        pcVar5 = " OK";
      }
      std::__ostream_insert<char,std::char_traits<char>>(poVar4,pcVar5,iVar1);
      puVar2 = local_40;
      if (local_40 != (undefined4 *)0x0) {
        FUN_0024ff84(local_40);
        operator_delete(puVar2,8);
      }
      printf("simplelog: switch to %s %s\n",local_70,pcVar5);
      if (local_70 != (char *)&local_68) {
        operator_delete(local_70);
      }
    }
  }
  return;
}

