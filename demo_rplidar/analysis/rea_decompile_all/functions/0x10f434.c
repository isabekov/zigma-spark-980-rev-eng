// rea decompile_all
// name: FUN_0010f434
// address: 0x10f434
// body: available
// range: 0x10f434-0x10f933 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0010f434(int param_1,undefined4 *param_2)

{
  int iVar1;
  void *pvVar2;
  void *pvVar3;
  code *pcVar4;
  undefined4 uVar5;
  undefined1 auStack_958 [4];
  int local_954;
  int local_950;
  int local_94c;
  int local_948;
  undefined4 local_944;
  undefined4 local_940;
  undefined4 uStack_93c;
  undefined4 uStack_938;
  undefined4 uStack_934;
  undefined4 local_930;
  undefined4 local_92c;
  undefined4 uStack_928;
  code *local_924 [2];
  code *local_91c [3];
  uint auStack_910 [4];
  locale alStack_900 [28];
  __basic_file<char> a_Stack_8e4 [80];
  code *local_894 [5];
  uint local_880;
  undefined4 local_824;
  undefined1 local_820;
  undefined1 local_81f;
  undefined4 local_81c;
  undefined4 local_818;
  undefined4 local_814;
  undefined4 local_810;
  undefined4 local_80c;
  undefined1 auStack_808 [4];
  int local_804;
  int local_800;
  int local_7fc;
  int local_7f8;
  undefined4 local_7f4;
  undefined4 local_7e0;
  undefined4 uStack_7dc;
  undefined4 uStack_7d8;
  undefined4 uStack_7d4;
  undefined4 local_7d0;
  undefined4 local_7cc;
  undefined4 uStack_7c8;
  undefined1 auStack_704 [648];
  undefined4 local_47c;
  undefined4 uStack_478;
  undefined4 uStack_474;
  undefined4 uStack_470;
  undefined4 local_46c;
  undefined4 uStack_468;
  undefined1 local_464;
  byte local_463;
  undefined4 local_460;
  undefined4 local_45c;
  undefined4 local_458;
  undefined4 local_454;
  undefined1 auStack_450 [260];
  undefined1 auStack_34c [648];
  undefined4 local_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 local_b4;
  undefined4 uStack_b0;
  undefined1 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  byte local_98;
  undefined1 local_34;
  
  FUN_001029e8((pthread_mutex_t *)(param_1 + 0x100));
  std::ios_base::ios_base((ios_base *)local_894);
  uVar5 = _hypot;
  pcVar4 = _append;
  local_820 = 0;
  local_824 = 0;
  local_894[0] = pwrite;
  local_81f = 0;
  local_81c = 0;
  local_818 = 0;
  local_814 = 0;
  local_810 = 0;
  local_924[0] = _append;
  *(undefined4 *)((int)local_924 + *(int *)(_append + -0xc)) = _hypot;
  local_924[1] = (code *)0x0;
  std::ios::init((streambuf *)((int)local_924 + *(int *)(pcVar4 + -0xc)));
  local_924[0] = std::operator<<;
  local_894[0] = std::filebuf::operator=;
  std::filebuf::filebuf((filebuf *)local_91c);
  std::ios::init((streambuf *)local_894);
  iVar1 = std::filebuf::open((filebuf *)local_91c,*param_2,0xc);
  if (iVar1 == 0) {
    std::ios::clear((char *)((int)local_924 + *(int *)(local_924[0] + -0xc)),
                    *(uint *)((int)auStack_910 + *(int *)(local_924[0] + -0xc)) | 4);
  }
  else {
    std::ios::clear((char *)((int)local_924 + *(int *)(local_924[0] + -0xc)),0);
  }
  if ((local_880 & 5) != 0) goto LAB_0010f74a;
  std::istream::read((char *)local_924,(int)auStack_958);
  if (local_954 == 0) {
    *(undefined4 *)(param_1 + 0x58) = *(undefined4 *)(param_1 + 0x54);
    if (0 < local_94c) {
      iVar1 = 0;
      do {
        while( true ) {
          std::istream::read((char *)local_924,(int)&local_80c);
          memset(&local_454,0,0x42c);
          local_34 = 0xff;
          local_454 = local_80c;
          memcpy(auStack_450,auStack_808,0x104);
          memcpy(auStack_34c,auStack_704,0x288);
          local_c4 = local_47c;
          uStack_c0 = uStack_478;
          uStack_bc = uStack_474;
          uStack_b8 = uStack_470;
          local_98 = local_98 & 0xfc | local_463 & 1 | (local_463 & 1) << 1;
          local_ac = local_464;
          local_b4 = local_46c;
          uStack_b0 = uStack_468;
          pvVar3 = *(void **)(param_1 + 0x58);
          local_a8 = local_460;
          local_a0 = local_458;
          local_a4 = local_45c;
          local_9c = local_458;
          if (pvVar3 != *(void **)(param_1 + 0x5c)) break;
          FUN_0010f358(param_1 + 0x54,&local_454);
          iVar1 = iVar1 + 1;
          if (local_94c <= iVar1) goto LAB_0010f61e;
        }
        pvVar2 = (void *)0x0;
        if (pvVar3 != (void *)0x0) {
          pvVar2 = memcpy(pvVar3,&local_454,0x42c);
        }
        iVar1 = iVar1 + 1;
        *(int *)(param_1 + 0x58) = (int)pvVar2 + 0x42c;
      } while (iVar1 < local_94c);
    }
LAB_0010f61e:
    *(undefined4 *)(param_1 + 100) = *(undefined4 *)(param_1 + 0x60);
    if (0 < local_948) {
      iVar1 = 0;
      do {
        while( true ) {
          std::istream::read((char *)local_924,(int)&local_80c);
          memset(&local_454,0,0x42c);
          local_34 = 0xff;
          local_454 = local_80c;
          memcpy(auStack_450,auStack_808,0x104);
          memcpy(auStack_34c,auStack_704,0x288);
          local_c4 = local_47c;
          uStack_c0 = uStack_478;
          uStack_bc = uStack_474;
          uStack_b8 = uStack_470;
          local_98 = local_98 & 0xfc | local_463 & 1 | (local_463 & 1) << 1;
          local_ac = local_464;
          local_b4 = local_46c;
          uStack_b0 = uStack_468;
          pvVar3 = *(void **)(param_1 + 100);
          local_a8 = local_460;
          local_a0 = local_458;
          local_a4 = local_45c;
          local_9c = local_458;
          if (pvVar3 != *(void **)(param_1 + 0x68)) break;
          FUN_0010f358(param_1 + 0x60,&local_454);
          iVar1 = iVar1 + 1;
          if (local_948 <= iVar1) goto LAB_0010f70a;
        }
        pvVar2 = (void *)0x0;
        if (pvVar3 != (void *)0x0) {
          pvVar2 = memcpy(pvVar3,&local_454,0x42c);
        }
        iVar1 = iVar1 + 1;
        *(int *)(param_1 + 100) = (int)pvVar2 + 0x42c;
      } while (iVar1 < local_948);
    }
LAB_0010f70a:
    *(bool *)param_1 = local_950 != 0;
    *(undefined4 *)(param_1 + 8) = local_944;
    *(undefined4 *)(param_1 + 0x148) = local_940;
    *(undefined4 *)(param_1 + 0x14c) = uStack_93c;
    *(undefined4 *)(param_1 + 0x150) = uStack_938;
    *(undefined4 *)(param_1 + 0x154) = uStack_934;
    *(undefined4 *)(param_1 + 0x158) = local_930;
    *(undefined4 *)(param_1 + 0x15c) = local_92c;
    *(undefined4 *)(param_1 + 0x160) = uStack_928;
  }
  else {
    if (local_954 == 1) {
      *(undefined4 *)(param_1 + 0x58) = *(undefined4 *)(param_1 + 0x54);
      if (0 < local_94c) {
        iVar1 = 0;
        do {
          std::istream::read((char *)local_924,(int)&local_454);
          FUN_0010f40c(param_1 + 0x54,&local_454);
          iVar1 = iVar1 + 1;
        } while (iVar1 < local_94c);
      }
      *(undefined4 *)(param_1 + 100) = *(undefined4 *)(param_1 + 0x60);
      if (0 < local_948) {
        iVar1 = 0;
        do {
          std::istream::read((char *)local_924,(int)&local_454);
          FUN_0010f40c(param_1 + 0x60,&local_454);
          iVar1 = iVar1 + 1;
        } while (iVar1 < local_948);
      }
      goto LAB_0010f70a;
    }
    if (local_954 == 2) {
      std::istream::seekg(local_924,0,0,0,0);
      std::istream::read((char *)local_924,(int)&local_80c);
      *(undefined4 *)(param_1 + 0x58) = *(undefined4 *)(param_1 + 0x54);
      if (0 < local_800) {
        iVar1 = 0;
        do {
          std::istream::read((char *)local_924,(int)&local_454);
          FUN_0010f40c(param_1 + 0x54,&local_454);
          iVar1 = iVar1 + 1;
        } while (iVar1 < local_800);
      }
      *(undefined4 *)(param_1 + 100) = *(undefined4 *)(param_1 + 0x60);
      if (0 < local_7fc) {
        iVar1 = 0;
        do {
          std::istream::read((char *)local_924,(int)&local_454);
          FUN_0010f40c(param_1 + 0x60,&local_454);
          iVar1 = iVar1 + 1;
        } while (iVar1 < local_7fc);
      }
      *(undefined4 *)(param_1 + 0x70) = *(undefined4 *)(param_1 + 0x6c);
      if (0 < local_7f8) {
        iVar1 = 0;
        do {
          std::istream::read((char *)local_924,(int)&local_454);
          FUN_0010f40c(param_1 + 0x6c,&local_454);
          iVar1 = iVar1 + 1;
        } while (iVar1 < local_7f8);
      }
      *(undefined4 *)(param_1 + 8) = local_7f4;
      *(bool *)param_1 = local_804 != 0;
      *(undefined4 *)(param_1 + 0x148) = local_7e0;
      *(undefined4 *)(param_1 + 0x14c) = uStack_7dc;
      *(undefined4 *)(param_1 + 0x150) = uStack_7d8;
      *(undefined4 *)(param_1 + 0x154) = uStack_7d4;
      *(undefined4 *)(param_1 + 0x158) = local_7d0;
      *(undefined4 *)(param_1 + 0x15c) = local_7cc;
      *(undefined4 *)(param_1 + 0x160) = uStack_7c8;
    }
  }
  iVar1 = std::filebuf::close();
  if (iVar1 == 0) {
    std::ios::clear((char *)((int)local_924 + *(int *)(local_924[0] + -0xc)),
                    *(uint *)((int)auStack_910 + *(int *)(local_924[0] + -0xc)) | 4);
  }
  pcVar4 = _append;
  uVar5 = _hypot;
LAB_0010f74a:
  local_924[0] = std::operator<<;
  local_894[0] = std::filebuf::operator=;
  local_91c[0] = std::ios_base::Init::Init;
  std::filebuf::close();
  std::__basic_file<char>::~__basic_file(a_Stack_8e4);
  local_91c[0] = link;
  std::locale::~locale(alStack_900);
  local_924[0] = pcVar4;
  *(undefined4 *)((int)local_924 + *(int *)(pcVar4 + -0xc)) = uVar5;
  local_924[1] = (code *)0x0;
  local_894[0] = pwrite;
  std::ios_base::~ios_base((ios_base *)local_894);
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x100));
  return;
}

