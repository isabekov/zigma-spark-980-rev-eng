// rea decompile_all
// name: FUN_000242b0
// address: 0x242b0
// body: available
// range: 0x242b0-0x244b9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000242b0(undefined1 param_1,float *param_2,undefined1 param_3)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  byte local_9;
  
  if (DAT_00474da1 == '\x01') {
    local_9 = 5;
    iVar2 = FUN_00023fb4(param_1,*(byte *)(DAT_00474d84 + 10) | *(byte *)(DAT_00474d84 + 9));
    if (((iVar2 == 0) &&
        (iVar2 = FUN_00023fb4(param_1,*(undefined1 *)(DAT_00474d84 + 0xb)), iVar2 == 0)) &&
       ((DAT_00474d98 == 0 ||
        (((DAT_00474d9c == 0 || (uVar3 = FUN_00023cb4(DAT_00474d98), 600 < uVar3)) ||
         (uVar3 = FUN_00023cb4(DAT_00474d9c), 600 < uVar3)))))) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      local_9 = 4;
    }
    else {
      iVar2 = FUN_00023fb4(param_1,*(undefined1 *)(DAT_00474d84 + 8));
      if (iVar2 == 0) {
        iVar2 = FUN_00023fb4(param_1,*(undefined1 *)(DAT_00474d84 + 9));
        if ((iVar2 == 0) &&
           (iVar2 = FUN_00023fb4(param_1,*(undefined1 *)(DAT_00474d84 + 0xc)), iVar2 == 0)) {
          bVar1 = false;
        }
        else {
          bVar1 = true;
        }
        if (bVar1) {
          local_9 = 1;
          DAT_00474d98 = thunk_FUN_0002bda0();
        }
        else {
          iVar2 = FUN_00023fb4(param_1,*(undefined1 *)(DAT_00474d84 + 10));
          if ((iVar2 == 0) &&
             (iVar2 = FUN_00023fb4(param_1,*(undefined1 *)(DAT_00474d84 + 0xd)), iVar2 == 0)) {
            bVar1 = false;
          }
          else {
            bVar1 = true;
          }
          if (bVar1) {
            local_9 = 2;
            DAT_00474d9c = thunk_FUN_0002bda0();
          }
        }
      }
      else {
        local_9 = 0;
      }
    }
    if (local_9 < 5) {
      FUN_00025ffc("beacon index:%d , [ x:%d,y:%d ]\n ",local_9,(int)(*param_2 * 1000.0),
                   (int)(param_2[1] * 1000.0));
      uVar4 = thunk_FUN_001cf320();
      uVar5 = thunk_FUN_0002bda0();
      thunk_FUN_001f6974(uVar4,uVar5);
      FUN_000241dc(local_9,uVar4);
      iVar2 = thunk_FUN_001c8370();
      if (((iVar2 == 0xd) && (iVar2 = thunk_FUN_001f95f4(), iVar2 != 0)) ||
         (iVar2 = thunk_FUN_001c8370(), iVar2 != 0xd)) {
        bVar1 = true;
      }
      else {
        bVar1 = false;
      }
      if (bVar1) {
        FUN_00023f58(&DAT_00474c90 + (uint)local_9 * 0x30,param_2,param_3);
      }
    }
  }
  return;
}

