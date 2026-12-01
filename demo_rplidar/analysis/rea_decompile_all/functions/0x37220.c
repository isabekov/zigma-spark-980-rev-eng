// rea decompile_all
// name: FUN_00037220
// address: 0x37220
// body: available
// range: 0x37220-0x373c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00037220(float param_1,float param_2,float param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_110 [64];
  undefined1 auStack_d0 [64];
  double local_90;
  double local_88;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined1 auStack_70 [40];
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  double local_30;
  
  local_90 = (double)param_1;
  local_88 = (double)param_2;
  local_30 = (double)param_3;
  local_80 = 0;
  uStack_7c = 0;
  local_48 = 0;
  uStack_44 = 0;
  local_40 = 0;
  uStack_3c = 0;
  local_38 = 0;
  uStack_34 = 0x3ff00000;
  FUN_000357c8(auStack_70,&local_48);
  (**(code **)(*DAT_0048eb34 + 0x20))(DAT_0048eb34,&local_90);
  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)DAT_0047e350 << 0x1f)) &&
     (iVar2 = __cxa_guard_acquire(&DAT_0047e350), iVar2 != 0)) {
    FUN_000ed57c(&DAT_0047e360);
    __cxa_guard_release(&DAT_0047e350);
    __aeabi_atexit(&DAT_0047e360,&LAB_000ed400_1,&DAT_004687e8);
  }
  FUN_000ed70c(&DAT_0047e360);
  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)DAT_0047e2b0 << 0x1f)) &&
     (iVar2 = __cxa_guard_acquire(&DAT_0047e2b0), iVar2 != 0)) {
    FUN_000ed57c(&DAT_0047e2c0);
    __cxa_guard_release(&DAT_0047e2b0);
    __aeabi_atexit(&DAT_0047e2c0,&LAB_000ed400_1,&DAT_004687e8);
  }
  FUN_000ed70c(&DAT_0047e2c0);
  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)DAT_0047e350 << 0x1f)) &&
     (iVar2 = __cxa_guard_acquire(&DAT_0047e350), iVar2 != 0)) {
    FUN_000ed57c(&DAT_0047e360);
    __cxa_guard_release(&DAT_0047e350);
    __aeabi_atexit(&DAT_0047e360,&LAB_000ed400_1,&DAT_004687e8);
  }
  uVar1 = FUN_000acbdc();
  FUN_00036c74(auStack_d0,uVar1);
  FUN_00036d10(auStack_110,&local_90,auStack_d0);
  FUN_000ed5ec(&DAT_0047e360,auStack_110,1);
  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)DAT_0047e2b0 << 0x1f)) &&
     (iVar2 = __cxa_guard_acquire(&DAT_0047e2b0), iVar2 != 0)) {
    FUN_000ed57c(&DAT_0047e2c0);
    __cxa_guard_release(&DAT_0047e2b0);
    __aeabi_atexit(&DAT_0047e2c0,&LAB_000ed400_1,&DAT_004687e8);
  }
  uVar1 = FUN_000acbdc();
  FUN_00036c74(auStack_d0,uVar1);
  FUN_00036d10(auStack_110,&local_90,auStack_d0);
  FUN_000ed5ec(&DAT_0047e2c0,auStack_110,1);
  return;
}

