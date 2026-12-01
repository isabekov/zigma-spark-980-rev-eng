// rea decompile_all
// name: FUN_0018b654
// address: 0x18b654
// body: available
// range: 0x18b654-0x18b985 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0018b654(int param_1)

{
  undefined4 *puVar1;
  ostream *poVar2;
  char *pcVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined8 uVar6;
  undefined1 *local_7c;
  char *local_70;
  int local_6c;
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
  
  if (*(char *)(param_1 + 100) == '\0') {
    return;
  }
  if (0 < *(int *)(param_1 + 0xa4)) {
    iVar4 = 0;
    do {
      FUN_0018b5dc(local_58,vsnprintf,0x10,"%d",iVar4);
      puVar1 = (undefined4 *)
               std::__cxx11::string::_M_replace
                         ((uint)local_58,0,(char *)0x0,*(uint *)(param_1 + 0x68));
      puVar5 = puVar1 + 2;
      local_40 = (undefined4 *)*puVar1;
      if (local_40 == puVar5) {
        local_38 = *puVar5;
        uStack_34 = puVar1[3];
        uStack_30 = puVar1[4];
        uStack_2c = puVar1[5];
        local_40 = &local_38;
      }
      else {
        local_38 = puVar1[2];
      }
      local_3c = puVar1[1];
      *(undefined1 *)(puVar1 + 2) = 0;
      *puVar1 = puVar5;
      puVar1[1] = 0;
      puVar1 = (undefined4 *)
               std::__cxx11::string::_M_append((char *)&local_40,*(uint *)(param_1 + 0x80));
      pcVar3 = (char *)(puVar1 + 2);
      local_70 = (char *)*puVar1;
      if (local_70 == pcVar3) {
        local_68 = *(undefined4 *)pcVar3;
        uStack_5c = puVar1[5];
        uStack_64 = puVar1[3];
        uStack_60 = puVar1[4];
        local_70 = (char *)&local_68;
      }
      else {
        local_68 = puVar1[2];
      }
      local_6c = puVar1[1];
      *puVar1 = pcVar3;
      *(undefined1 *)(puVar1 + 2) = 0;
      puVar1[1] = 0;
      if (local_40 != &local_38) {
        operator_delete(local_40);
      }
      if (local_58[0] != auStack_50) {
        operator_delete(local_58[0]);
      }
      uVar6 = FUN_0004cce8(&local_70);
      if ((int)((ulonglong)uVar6 >> 0x20) == 0 && (uint)uVar6 < *(uint *)(param_1 + 0xa0)) {
        *(int *)(param_1 + 0x98) = iVar4;
        iVar4 = std::filebuf::open(param_1 + 0xb0,local_70,0x15);
        if (iVar4 == 0) {
          iVar4 = *(int *)(*(int *)(param_1 + 0xac) + -0xc) + param_1 + 0xac;
          std::ios::clear(iVar4,*(uint *)(iVar4 + 0x14) | 4);
        }
        else {
          std::ios::clear(*(int *)(*(int *)(param_1 + 0xac) + -0xc) + param_1 + 0xac,0);
        }
        iVar4 = std::__basic_file<char>::is_open();
        FUN_0024f8a8(&local_40,
                     "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/log_manager/simple_log.cc"
                     ,0xc9);
        poVar2 = (ostream *)FUN_0024ffcc(&local_40);
        std::__ostream_insert<char,std::char_traits<char>>(poVar2,"simplelog: app open ",0x14);
        poVar2 = std::__ostream_insert<char,std::char_traits<char>>(poVar2,local_70,local_6c);
        if (iVar4 == 0) {
          iVar4 = 5;
          pcVar3 = " fail";
        }
        else {
          iVar4 = 3;
          pcVar3 = " OK";
        }
        std::__ostream_insert<char,std::char_traits<char>>(poVar2,pcVar3,iVar4);
        FUN_0024ff84(&local_40);
        printf("simplelog: app open %s %s\n",local_70,pcVar3);
        goto LAB_0018b932;
      }
      if (local_70 != (char *)&local_68) {
        operator_delete(local_70);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(param_1 + 0xa4));
  }
  local_7c = auStack_50;
  *(undefined4 *)(param_1 + 0x98) = 0;
  FUN_0018b5dc(local_58,vsnprintf,0x10,"%d",0);
  puVar1 = (undefined4 *)
           std::__cxx11::string::_M_replace((uint)local_58,0,(char *)0x0,*(uint *)(param_1 + 0x68));
  puVar5 = puVar1 + 2;
  local_40 = (undefined4 *)*puVar1;
  if (local_40 == puVar5) {
    local_38 = *puVar5;
    uStack_34 = puVar1[3];
    uStack_30 = puVar1[4];
    uStack_2c = puVar1[5];
    local_40 = &local_38;
  }
  else {
    local_38 = puVar1[2];
  }
  local_3c = puVar1[1];
  *(undefined1 *)(puVar1 + 2) = 0;
  *puVar1 = puVar5;
  puVar1[1] = 0;
  puVar1 = (undefined4 *)
           std::__cxx11::string::_M_append((char *)&local_40,*(uint *)(param_1 + 0x80));
  pcVar3 = (char *)(puVar1 + 2);
  local_70 = (char *)*puVar1;
  if (local_70 == pcVar3) {
    local_68 = *(undefined4 *)pcVar3;
    uStack_60 = puVar1[4];
    uStack_5c = puVar1[5];
    uStack_64 = puVar1[3];
    local_70 = (char *)&local_68;
  }
  else {
    local_68 = puVar1[2];
  }
  local_6c = puVar1[1];
  *puVar1 = pcVar3;
  *(undefined1 *)(puVar1 + 2) = 0;
  puVar1[1] = 0;
  if (local_40 != &local_38) {
    operator_delete(local_40);
  }
  if (local_58[0] != local_7c) {
    operator_delete(local_58[0]);
  }
  iVar4 = std::filebuf::open(param_1 + 0xb0,local_70,0x16);
  if (iVar4 == 0) {
    iVar4 = *(int *)(*(int *)(param_1 + 0xac) + -0xc) + param_1 + 0xac;
    std::ios::clear(iVar4,*(uint *)(iVar4 + 0x14) | 4);
  }
  else {
    std::ios::clear(*(int *)(*(int *)(param_1 + 0xac) + -0xc) + param_1 + 0xac,0);
  }
  iVar4 = std::__basic_file<char>::is_open();
  FUN_0024f8a8(&local_40,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/log_manager/simple_log.cc"
               ,0xd3);
  poVar2 = (ostream *)FUN_0024ffcc(&local_40);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,"simplelog: ate open ",0x14);
  poVar2 = std::__ostream_insert<char,std::char_traits<char>>(poVar2,local_70,local_6c);
  if (iVar4 == 0) {
    iVar4 = 5;
    pcVar3 = " fail";
  }
  else {
    iVar4 = 3;
    pcVar3 = " OK";
  }
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,pcVar3,iVar4);
  FUN_0024ff84(&local_40);
  printf("simplelog: ate open %s %s\n",local_70,pcVar3);
LAB_0018b932:
  if (local_70 != (char *)&local_68) {
    operator_delete(local_70);
  }
  return;
}

