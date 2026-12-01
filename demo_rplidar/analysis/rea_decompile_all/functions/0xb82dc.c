// rea decompile_all
// name: FUN_000b82dc
// address: 0xb82dc
// body: available
// range: 0xb82dc-0xb89cd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000b82dc(undefined4 param_1,int param_2)

{
  ostream *poVar1;
  void *pvVar2;
  void *pvVar3;
  size_t sVar4;
  int iVar5;
  int iVar6;
  void *pvVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  void *pvVar10;
  uint __n;
  undefined1 *puVar11;
  int local_4ec;
  int local_4e8;
  undefined1 *local_4e4;
  int local_4e0;
  int local_4dc;
  undefined1 *local_4d8;
  void *local_4d4;
  undefined4 local_4d0;
  undefined4 local_4cc;
  void *local_4c8;
  undefined4 local_4c4;
  undefined4 local_4c0;
  void *local_4bc;
  undefined4 local_4b8;
  undefined4 local_4b4;
  undefined4 local_4b0;
  undefined4 local_4ac;
  undefined4 local_4a8;
  undefined4 local_4a4;
  undefined4 local_4a0;
  undefined4 local_49c;
  undefined4 local_498;
  undefined4 local_494;
  undefined1 local_490;
  undefined4 local_48c;
  undefined4 local_488;
  undefined4 local_484;
  undefined4 local_480;
  undefined4 uStack_47c;
  undefined4 uStack_478;
  undefined4 uStack_474;
  undefined4 local_470;
  undefined4 uStack_46c;
  undefined4 uStack_468;
  undefined4 uStack_464;
  undefined4 local_460;
  undefined4 local_45c;
  undefined4 local_458;
  undefined4 local_454;
  undefined4 local_450;
  undefined1 auStack_44c [4];
  undefined4 local_448;
  void *local_444;
  undefined4 *local_440;
  undefined4 *local_43c;
  undefined4 local_438;
  undefined4 local_434;
  undefined4 local_430;
  undefined4 local_42c;
  undefined4 local_428;
  undefined4 uStack_424;
  void *local_420;
  undefined4 local_41c;
  undefined4 local_418;
  void *local_414;
  void *local_410;
  undefined4 local_40c;
  undefined1 auStack_408 [4];
  undefined4 local_404;
  void *local_400;
  undefined4 *local_3fc;
  undefined4 *local_3f8;
  undefined4 local_3f4;
  undefined4 local_3f0;
  undefined4 uStack_3ec;
  undefined4 uStack_3e8;
  undefined4 uStack_3e4;
  undefined4 local_3e0;
  undefined4 local_3dc;
  void *local_3d8;
  undefined4 local_3d4;
  undefined4 local_3d0;
  undefined4 local_3cc;
  undefined4 local_3c8;
  undefined4 local_3c4;
  undefined4 local_3c0;
  undefined4 local_3bc;
  undefined4 local_3b8;
  undefined4 local_3b4;
  undefined4 local_3b0;
  void *local_3ac;
  undefined4 local_3a8;
  undefined4 local_3a4;
  void *local_3a0;
  undefined4 local_39c;
  undefined4 local_398;
  void *local_394;
  undefined4 local_390;
  undefined4 local_38c;
  void *local_388;
  undefined4 local_384;
  undefined4 local_380;
  undefined4 *local_37c;
  undefined4 *local_378;
  undefined4 local_374;
  undefined1 auStack_370 [648];
  undefined1 auStack_e8 [4];
  undefined4 local_e4;
  undefined4 local_e0;
  undefined4 *local_dc;
  undefined4 *local_d8;
  undefined4 local_d4;
  undefined1 auStack_d0 [4];
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 *local_c4;
  undefined4 *local_c0;
  undefined4 local_bc;
  undefined1 auStack_b8 [4];
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 *local_ac;
  undefined4 *local_a8;
  undefined4 local_a4;
  undefined1 auStack_a0 [4];
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 *local_94;
  undefined4 *local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  void *local_78;
  undefined4 local_74;
  undefined4 local_70;
  void *local_6c;
  int local_68;
  undefined4 local_64;
  void *local_60;
  undefined4 local_5c;
  undefined4 local_58;
  void *local_54;
  undefined4 local_50;
  undefined4 local_4c;
  void *local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  FUN_0024f8a8(&local_4d4,"E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc",
               0x705);
  poVar1 = (ostream *)FUN_0024ffcc(&local_4d4);
  std::operator<<(poVar1,"Relocation::ClearCleanInfo");
  FUN_0024ff84(&local_4d4);
  local_440 = &local_448;
  local_4d4 = (void *)0x0;
  local_4d0 = 0;
  local_4cc = 0;
  local_4c8 = (void *)0x0;
  local_4c4 = 0;
  local_4c0 = 0;
  local_4bc = (void *)0x0;
  local_4b8 = 0;
  local_4b4 = 0;
  local_4a0 = 0;
  local_49c = 0;
  local_438 = 0;
  local_420 = (void *)0x0;
  local_41c = 0;
  local_418 = 0;
  local_414 = (void *)0x0;
  local_410 = (void *)0x0;
  local_40c = 0;
  local_3f4 = 0;
  local_3e0 = (uint)local_3e0._3_1_ << 0x18;
  local_3dc = 0;
  local_3d8 = (void *)0x0;
  local_448 = 0;
  local_444 = (void *)0x0;
  local_3fc = &local_404;
  local_404 = 0;
  local_400 = (void *)0x0;
  local_dc = &local_e4;
  local_3d4 = 0;
  local_3d0 = 0;
  local_3cc = 0;
  local_3c8 = 0;
  local_3c4 = 0;
  local_3c0 = 0;
  local_3bc = 0;
  local_3b8 = 0;
  local_3ac = (void *)0x0;
  local_3a8 = 0;
  local_3a4 = 0;
  local_3a0 = (void *)0x0;
  local_39c = 0;
  local_398 = 0;
  local_394 = (void *)0x0;
  local_390 = 0;
  local_38c = 0;
  local_388 = (void *)0x0;
  local_384 = 0;
  local_380 = 0;
  local_37c = (undefined4 *)0x0;
  local_378 = (undefined4 *)0x0;
  local_374 = 0;
  local_e4 = 0;
  local_d4 = 0;
  local_cc = 0;
  local_bc = 0;
  local_e0 = 0;
  local_c4 = &local_cc;
  local_c8 = 0;
  local_ac = &local_b4;
  local_b4 = 0;
  local_a4 = 0;
  local_9c = 0;
  local_8c = 0;
  local_78 = (void *)0x0;
  local_74 = 0;
  local_70 = 0;
  local_6c = (void *)0x0;
  local_68 = 0;
  local_64 = 0;
  local_60 = (void *)0x0;
  local_5c = 0;
  local_58 = 0;
  local_54 = (void *)0x0;
  local_50 = 0;
  local_4c = 0;
  local_48 = (void *)0x0;
  local_44 = 0;
  local_40 = 0;
  local_b0 = 0;
  local_94 = &local_9c;
  local_98 = 0;
  local_43c = local_440;
  local_3f8 = local_3fc;
  local_d8 = local_dc;
  local_c0 = local_c4;
  local_a8 = local_ac;
  local_90 = local_94;
  FUN_0002dc6c(param_2,&local_4d4);
  FUN_0002dc6c(param_2 + 0xc,&local_4c8);
  FUN_0002dc6c(param_2 + 0x18,&local_4bc);
  *(undefined4 *)(param_2 + 0x24) = local_4b0;
  *(undefined4 *)(param_2 + 0x2c) = local_4a8;
  *(undefined4 *)(param_2 + 0x30) = local_4a4;
  *(undefined4 *)(param_2 + 0x38) = local_49c;
  *(undefined4 *)(param_2 + 0x28) = local_4ac;
  *(undefined4 *)(param_2 + 0x34) = local_4a0;
  *(undefined4 *)(param_2 + 0x3c) = local_498;
  *(undefined4 *)(param_2 + 0x48) = local_48c;
  *(undefined4 *)(param_2 + 0x40) = local_494;
  *(undefined1 *)(param_2 + 0x44) = local_490;
  puVar11 = (undefined1 *)(param_2 + 0x88);
  *(undefined4 *)(param_2 + 0x4c) = local_488;
  *(undefined4 *)(param_2 + 0x50) = local_484;
  *(undefined4 *)(param_2 + 0x54) = local_480;
  *(undefined4 *)(param_2 + 0x58) = uStack_47c;
  *(undefined4 *)(param_2 + 0x5c) = uStack_478;
  *(undefined4 *)(param_2 + 0x60) = uStack_474;
  *(undefined4 *)(param_2 + 100) = local_470;
  *(undefined4 *)(param_2 + 0x68) = uStack_46c;
  *(undefined4 *)(param_2 + 0x6c) = uStack_468;
  *(undefined4 *)(param_2 + 0x70) = uStack_464;
  *(undefined4 *)(param_2 + 0x74) = local_460;
  *(undefined4 *)(param_2 + 0x78) = local_45c;
  *(undefined4 *)(param_2 + 0x7c) = local_458;
  *(undefined4 *)(param_2 + 0x80) = local_454;
  *(undefined4 *)(param_2 + 0x84) = local_450;
  if (puVar11 != auStack_44c) {
    local_4ec = *(int *)(param_2 + 0x90);
    local_4e8 = *(int *)(param_2 + 0x98);
    if (local_4ec == 0) {
      local_4e8 = 0;
    }
    else {
      iVar6 = *(int *)(local_4e8 + 8);
      *(undefined4 *)(local_4ec + 4) = 0;
      if (iVar6 != 0) {
        local_4e8 = iVar6;
      }
    }
    iVar6 = param_2 + 0x8c;
    *(undefined4 *)(param_2 + 0x90) = 0;
    *(undefined4 *)(param_2 + 0x9c) = 0;
    *(int *)(param_2 + 0x94) = iVar6;
    *(int *)(param_2 + 0x98) = iVar6;
    local_4e4 = puVar11;
    if (local_444 != (void *)0x0) {
      iVar6 = FUN_0007e668(puVar11,local_444,iVar6,&local_4ec);
      *(int *)(param_2 + 0x90) = iVar6;
      iVar5 = iVar6;
      while (*(int *)(iVar5 + 8) != 0) {
        iVar5 = *(int *)(iVar5 + 8);
      }
      *(int *)(param_2 + 0x94) = iVar5;
      while (*(int *)(iVar6 + 0xc) != 0) {
        iVar6 = *(int *)(iVar6 + 0xc);
      }
      *(int *)(param_2 + 0x98) = iVar6;
      *(undefined4 *)(param_2 + 0x9c) = local_438;
    }
    FUN_000308dc(local_4e4,local_4ec);
  }
  *(undefined4 *)(param_2 + 0xa4) = local_430;
  *(undefined4 *)(param_2 + 0xa0) = local_434;
  *(undefined4 *)(param_2 + 0xa8) = local_42c;
  *(undefined4 *)(param_2 + 0xac) = local_428;
  *(undefined4 *)(param_2 + 0xb0) = uStack_424;
  FUN_0009d0e0(param_2 + 0xb4,&local_420);
  FUN_000a92e4(param_2 + 0xc0,&local_414);
  puVar11 = (undefined1 *)(param_2 + 0xcc);
  if (puVar11 != auStack_408) {
    local_4e0 = *(int *)(param_2 + 0xd4);
    local_4dc = *(int *)(param_2 + 0xdc);
    if (local_4e0 == 0) {
      local_4dc = 0;
    }
    else {
      iVar6 = *(int *)(local_4dc + 8);
      *(undefined4 *)(local_4e0 + 4) = 0;
      if (iVar6 != 0) {
        local_4dc = iVar6;
      }
    }
    iVar6 = param_2 + 0xd0;
    *(undefined4 *)(param_2 + 0xd4) = 0;
    *(undefined4 *)(param_2 + 0xe0) = 0;
    *(int *)(param_2 + 0xd8) = iVar6;
    *(int *)(param_2 + 0xdc) = iVar6;
    local_4d8 = puVar11;
    if (local_400 != (void *)0x0) {
      iVar6 = FUN_00034220(puVar11,local_400,iVar6,&local_4e0);
      *(int *)(param_2 + 0xd4) = iVar6;
      iVar5 = iVar6;
      while (*(int *)(iVar5 + 8) != 0) {
        iVar5 = *(int *)(iVar5 + 8);
      }
      *(int *)(param_2 + 0xd8) = iVar5;
      while (*(int *)(iVar6 + 0xc) != 0) {
        iVar6 = *(int *)(iVar6 + 0xc);
      }
      *(int *)(param_2 + 0xdc) = iVar6;
      *(undefined4 *)(param_2 + 0xe0) = local_3f4;
    }
    FUN_0002f410(local_4d8,local_4e0);
  }
  *(undefined4 *)(param_2 + 0xe4) = local_3f0;
  *(undefined4 *)(param_2 + 0xe8) = uStack_3ec;
  *(undefined4 *)(param_2 + 0xec) = uStack_3e8;
  *(undefined4 *)(param_2 + 0xf0) = uStack_3e4;
  *(int *)(param_2 + 0xf4) = local_3e0;
  *(undefined4 *)(param_2 + 0xf8) = local_3dc;
  FUN_000b4118(param_2 + 0xfc,&local_3d8);
  FUN_000b4210(param_2 + 0x108,&local_3cc);
  FUN_000b4210(param_2 + 0x114,&local_3c0);
  *(undefined4 *)(param_2 + 0x120) = local_3b4;
  *(undefined4 *)(param_2 + 0x124) = local_3b0;
  FUN_000b4308(param_2 + 0x128,&local_3ac);
  FUN_000b4308(param_2 + 0x134,&local_3a0);
  FUN_000b4400(param_2 + 0x140,&local_394);
  FUN_000b44f8(param_2 + 0x14c,&local_388);
  FUN_000b45b8(param_2 + 0x158,&local_37c);
  memcpy((void *)(param_2 + 0x164),auStack_370,0x288);
  FUN_000b825c(param_2 + 0x3ec,auStack_e8);
  FUN_000b825c(param_2 + 0x404,auStack_d0);
  FUN_000b825c(param_2 + 0x41c,auStack_b8);
  FUN_000b825c(param_2 + 0x434,auStack_a0);
  *(undefined4 *)(param_2 + 0x44c) = local_88;
  *(undefined4 *)(param_2 + 0x450) = local_84;
  *(undefined4 *)(param_2 + 0x454) = local_80;
  *(undefined4 *)(param_2 + 0x458) = local_7c;
  FUN_0002dc6c(param_2 + 0x45c,&local_78);
  pvVar7 = local_6c;
  if (&local_6c != (void **)(param_2 + 0x468)) {
    pvVar2 = *(void **)(param_2 + 0x468);
    __n = local_68 - (int)local_6c;
    if ((uint)(*(int *)(param_2 + 0x470) - (int)pvVar2) < __n) {
      pvVar3 = operator_new(__n);
      if (__n == 0) {
        pvVar7 = *(void **)(param_2 + 0x468);
      }
      else {
        memmove(pvVar3,pvVar7,__n);
        pvVar7 = *(void **)(param_2 + 0x468);
      }
      if (pvVar7 != (void *)0x0) {
        operator_delete(pvVar7);
      }
      pvVar2 = (void *)((int)pvVar3 + __n);
      *(void **)(param_2 + 0x468) = pvVar3;
      *(void **)(param_2 + 0x470) = pvVar2;
    }
    else {
      pvVar7 = *(void **)(param_2 + 0x46c);
      sVar4 = (int)pvVar7 - (int)pvVar2;
      if (sVar4 < __n) {
        iVar6 = 0;
        if (sVar4 != 0) {
          memmove(pvVar2,local_6c,sVar4);
          pvVar2 = *(void **)(param_2 + 0x468);
          pvVar7 = *(void **)(param_2 + 0x46c);
          iVar6 = (int)pvVar7 - (int)pvVar2;
        }
        sVar4 = local_68 - ((int)local_6c + iVar6);
        if (sVar4 == 0) {
          pvVar2 = (void *)((int)pvVar2 + __n);
        }
        else {
          memmove(pvVar7,(void *)((int)local_6c + iVar6),sVar4);
          pvVar2 = (void *)(*(int *)(param_2 + 0x468) + __n);
        }
      }
      else if (__n != 0) {
        memmove(pvVar2,local_6c,__n);
        pvVar2 = (void *)(*(int *)(param_2 + 0x468) + __n);
      }
    }
    *(void **)(param_2 + 0x46c) = pvVar2;
  }
  FUN_000956e0(param_2 + 0x474,&local_60);
  FUN_0002dc6c(param_2 + 0x480,&local_54);
  FUN_0002dc6c(param_2 + 0x48c,&local_48);
  *(undefined4 *)(param_2 + 0x498) = local_3c;
  *(undefined4 *)(param_2 + 0x49c) = uStack_38;
  *(undefined4 *)(param_2 + 0x4a0) = uStack_34;
  *(undefined4 *)(param_2 + 0x4a4) = uStack_30;
  *(undefined4 *)(param_2 + 0x4a8) = uStack_2c;
  if (local_48 != (void *)0x0) {
    operator_delete(local_48);
  }
  if (local_54 != (void *)0x0) {
    operator_delete(local_54);
  }
  if (local_60 != (void *)0x0) {
    operator_delete(local_60);
  }
  if (local_6c != (void *)0x0) {
    operator_delete(local_6c);
  }
  if (local_78 != (void *)0x0) {
    operator_delete(local_78);
  }
  FUN_0002fc74(auStack_a0,local_98);
  FUN_0002fc74(auStack_b8,local_b0);
  FUN_0002fc74(auStack_d0,local_c8);
  FUN_0002fc74(auStack_e8,local_e0);
  puVar9 = local_378;
  puVar8 = local_37c;
  if (local_37c != local_378) {
    do {
      if ((void *)*puVar8 != (void *)0x0) {
        operator_delete((void *)*puVar8);
      }
      puVar8 = puVar8 + 3;
    } while (puVar9 != puVar8);
    puVar9 = local_37c;
  }
  if (puVar9 != (undefined4 *)0x0) {
    operator_delete(puVar9);
  }
  if (local_388 != (void *)0x0) {
    operator_delete(local_388);
  }
  if (local_394 != (void *)0x0) {
    operator_delete(local_394);
  }
  if (local_3a0 != (void *)0x0) {
    operator_delete(local_3a0);
  }
  if (local_3ac != (void *)0x0) {
    operator_delete(local_3ac);
  }
  puVar9 = &local_3b4;
  do {
    puVar9 = puVar9 + -3;
    if ((void *)*puVar9 != (void *)0x0) {
      operator_delete((void *)*puVar9);
    }
  } while (puVar9 != &local_3cc);
  pvVar7 = local_414;
  pvVar2 = local_410;
  pvVar3 = local_400;
  if (local_3d8 != (void *)0x0) {
    operator_delete(local_3d8);
    pvVar7 = local_414;
    pvVar2 = local_410;
    pvVar3 = local_400;
  }
  while (local_414 = pvVar7, local_410 = pvVar2, pvVar3 != (void *)0x0) {
    FUN_0002f410(auStack_408,*(undefined4 *)((int)pvVar3 + 0xc));
    pvVar10 = *(void **)((int)pvVar3 + 8);
    operator_delete(pvVar3);
    pvVar7 = local_414;
    pvVar2 = local_410;
    pvVar3 = pvVar10;
  }
  if (pvVar7 != pvVar2) {
    do {
      if (*(void **)((int)pvVar7 + 0x18) != (void *)0x0) {
        operator_delete(*(void **)((int)pvVar7 + 0x18));
      }
      pvVar7 = (void *)((int)pvVar7 + 0x24);
    } while (pvVar2 != pvVar7);
    pvVar2 = local_414;
  }
  if (pvVar2 != (void *)0x0) {
    operator_delete(pvVar2);
  }
  pvVar7 = local_444;
  if (local_420 != (void *)0x0) {
    operator_delete(local_420);
    pvVar7 = local_444;
  }
  while (pvVar7 != (void *)0x0) {
    FUN_000308dc(auStack_44c,*(undefined4 *)((int)pvVar7 + 0xc));
    pvVar2 = *(void **)((int)pvVar7 + 8);
    operator_delete(pvVar7);
    pvVar7 = pvVar2;
  }
  if (local_4bc != (void *)0x0) {
    operator_delete(local_4bc);
  }
  if (local_4c8 != (void *)0x0) {
    operator_delete(local_4c8);
  }
  if (local_4d4 != (void *)0x0) {
    operator_delete(local_4d4);
  }
  return;
}

