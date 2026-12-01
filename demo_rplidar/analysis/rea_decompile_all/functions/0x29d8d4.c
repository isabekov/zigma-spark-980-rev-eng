// rea decompile_all
// name: FUN_0029d8d4
// address: 0x29d8d4
// body: available
// range: 0x29d8d4-0x29da61 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0029d8d4(undefined4 param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined **local_f0;
  undefined4 local_ec;
  undefined1 *local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  undefined1 auStack_dc [20];
  undefined1 local_c8 [32];
  undefined1 auStack_a8 [4];
  int local_a4;
  undefined4 local_98;
  int *local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  int local_80;
  undefined1 *local_7c;
  undefined1 auStack_78 [8];
  undefined1 local_70 [4];
  int iStack_6c;
  undefined8 local_60;
  undefined8 local_58;
  undefined4 local_50;
  int local_48;
  undefined1 *local_44;
  undefined1 auStack_40 [8];
  
  FUN_0028e1d0(auStack_a8,param_1,0,1,0);
  if (param_2 == 0) {
    memset(local_70,0,0x20);
    local_60 = in_d2;
    local_58 = in_d3;
    FUN_0029c3c0(auStack_a8,local_70);
  }
  else {
    memset(local_c8,0,0x20);
    local_ec = 0xc0020006;
    local_f0 = &PTR_DAT_00465190;
    local_e4 = 1;
    local_e0 = 4;
    local_e8 = local_c8;
    FUN_0028e1d0(local_70,param_2,0,1,0);
    FUN_0028297c(auStack_dc,local_70);
    FUN_0029d180(auStack_a8,&local_f0,auStack_dc);
    if (local_60._4_4_ != (int *)0x0) {
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(local_60._4_4_);
        iVar2 = *local_60._4_4_;
        bVar1 = (bool)hasExclusiveAccess(local_60._4_4_);
      } while (!bVar1);
      *local_60._4_4_ = iVar2 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar2 == 1) {
        FUN_0028289c(local_70);
      }
    }
    iVar2 = 0;
    local_50 = 0;
    local_58 = 0;
    if (0 < iStack_6c) {
      puVar3 = (undefined4 *)(local_48 + -4);
      do {
        puVar3 = puVar3 + 1;
        *puVar3 = 0;
        iVar2 = iVar2 + 1;
      } while (iVar2 < iStack_6c);
    }
    local_60 = 0;
    if (local_44 != auStack_40) {
      FUN_0027f94c();
    }
  }
  if (local_94 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_94);
      iVar2 = *local_94;
      bVar1 = (bool)hasExclusiveAccess(local_94);
    } while (!bVar1);
    *local_94 = iVar2 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar2 == 1) {
      FUN_0028289c(auStack_a8);
    }
  }
  iVar2 = 0;
  local_88 = 0;
  local_8c = 0;
  local_90 = 0;
  local_98 = 0;
  if (0 < local_a4) {
    puVar3 = (undefined4 *)(local_80 + -4);
    do {
      puVar3 = puVar3 + 1;
      *puVar3 = 0;
      iVar2 = iVar2 + 1;
    } while (iVar2 < local_a4);
  }
  local_94 = (int *)0x0;
  if (local_7c != auStack_78) {
    FUN_0027f94c();
  }
  return;
}

