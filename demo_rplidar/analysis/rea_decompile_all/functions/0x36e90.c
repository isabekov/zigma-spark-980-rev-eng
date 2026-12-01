// rea decompile_all
// name: FUN_00036e90
// address: 0x36e90
// body: available
// range: 0x36e90-0x3719b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00036e90(void)

{
  undefined4 *puVar1;
  ostream *poVar2;
  undefined4 uVar3;
  undefined4 extraout_r1;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  undefined1 auStack_1a0 [64];
  double local_160;
  double local_158;
  double local_140;
  double local_138;
  double local_130;
  double local_128;
  undefined1 auStack_120 [32];
  undefined1 auStack_100 [44];
  undefined4 *local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 *local_c4;
  undefined4 *local_c0;
  undefined4 local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  double local_a8;
  double local_a0;
  double local_98;
  double local_90;
  double local_88;
  double local_80;
  double local_78;
  double local_70;
  double local_68;
  double local_60;
  
  local_c4 = (undefined4 *)0x0;
  local_c0 = (undefined4 *)0x0;
  local_bc = 0;
  FUN_000294b0(&DAT_0048e5d4);
  FUN_0002e3dc(&local_c4,&DAT_0048e5c8);
  DAT_0048e5cc = DAT_0048e5c8;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048e5d4);
  FUN_0024f8a8(&local_a0,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc",0xd2b)
  ;
  poVar2 = (ostream *)FUN_0024ffcc(&local_a0);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,"apply ",6);
  poVar2 = std::ostream::_M_insert<unsigned_long>((ulong)poVar2);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2," imu",4);
  FUN_0024ff84(&local_a0);
  if (local_c0 != local_c4) {
    local_cc = FUN_0002a810();
    local_d0 = FUN_0002a878();
    DataMemoryBarrier(0x1b);
    if ((-1 < (int)((uint)DAT_0047af70 << 0x1f)) &&
       (iVar5 = __cxa_guard_acquire(&DAT_0047af70), iVar5 != 0)) {
      FUN_000e7c10(&DAT_0047af80);
      __cxa_guard_release(&DAT_0047af70);
      __aeabi_atexit(&DAT_0047af80,&LAB_000e5a58_1,&DAT_004687e8);
    }
    iVar5 = local_c0[-0xe] + 100000;
    iVar6 = local_c0[-0xd] + (uint)(0xfffe795f < (uint)local_c0[-0xe]);
    FUN_000ed700(local_cc,local_c0,iVar5,iVar6);
    FUN_000ed700(local_d0,extraout_r1,iVar5,iVar6);
    local_d4 = local_c0;
    puVar4 = local_c4;
    puVar1 = local_c4;
    if (local_c4 != local_c0) {
      do {
        uVar3 = local_cc;
        HintPreloadData(puVar1 + 0x27);
        FUN_000eda80(((float)puVar1[3] * 3.1415927) / 180.0,local_cc,puVar1[10],*puVar1,puVar1[1],
                     puVar1[10],puVar1[0xb]);
        FUN_000eda80(((float)puVar1[3] * 3.1415927) / 180.0,local_d0,puVar1[10],*puVar1,puVar1[1],
                     puVar1[10],puVar1[0xb]);
        FUN_000ed67c(&local_160,uVar3);
        dVar8 = local_130 + local_130;
        dVar9 = local_138 + local_138;
        dVar7 = local_140 * (local_140 + local_140);
        local_78 = (local_140 + local_140) * local_128;
        local_68 = local_138 * dVar8 - local_78;
        local_78 = local_78 + local_138 * dVar8;
        local_60 = 1.0 - (dVar7 + local_138 * dVar9);
        local_80 = 1.0 - (dVar7 + local_130 * dVar8);
        local_88 = local_140 * dVar9 - dVar8 * local_128;
        local_a0 = 1.0 - (local_138 * dVar9 + local_130 * dVar8);
        local_98 = dVar8 * local_128 + local_140 * dVar9;
        local_70 = dVar9 * local_128 + local_140 * dVar8;
        local_90 = local_140 * dVar8 - dVar9 * local_128;
        FUN_000278d0(&local_b8,&local_a0);
        local_b0 = (float)local_a8;
        local_b8 = (float)local_160;
        local_b4 = (float)local_158;
        FUN_00035820(auStack_1a0,&local_160,puVar4,&local_a0);
        FUN_000e80f0(&DAT_0047af80,&local_b8,*puVar1,puVar1[1]);
        puVar4 = puVar4 + 0xe;
        puVar1 = puVar1 + 0xe;
      } while (local_d4 != puVar4);
    }
    FUN_000ed67c(auStack_120,local_cc);
    FUN_000ed67c(auStack_1a0,local_cc);
    uVar3 = FUN_000acbdc();
    FUN_00036d10(&local_160,auStack_1a0,uVar3);
    FUN_0002e338(&local_a0,auStack_100);
    FUN_000278d0(&local_b8,&local_a0);
    FUN_0002e338(&local_a0,&local_140);
    FUN_000278d0(&local_b8,&local_a0);
    (**(code **)(*DAT_0048eb34 + 0x24))(0,DAT_0048eb34,&local_160,0);
  }
  if (local_c4 != (undefined4 *)0x0) {
    operator_delete(local_c4);
  }
  return;
}

