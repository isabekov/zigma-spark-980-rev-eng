// rea decompile_all
// name: FUN_00029f7c
// address: 0x29f7c
// body: available
// range: 0x29f7c-0x2a20d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00029f7c(int param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  uint in_fpscr;
  float fVar5;
  int iVar6;
  float fVar7;
  undefined4 *local_40 [2];
  code *local_38;
  undefined1 *local_34;
  
  iVar3 = *(int *)(param_1 + 0x38);
  fVar5 = (float)VectorSignedToFloat(iVar3 + -1,(byte)(in_fpscr >> 0x16) & 3);
  fVar7 = *(float *)(param_1 + 0x2c);
  uVar4 = *(undefined4 *)(param_1 + 0x34);
  DataMemoryBarrier(0x1b);
  uVar2 = DAT_00480c40 & 1;
  iVar6 = (int)(fVar5 - *(float *)(param_1 + 0x30));
  if (((DAT_00480c40 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00480c40), iVar1 != 0)) {
    DAT_00480c68 = &DAT_00480c60;
    DAT_00480c6c = &DAT_00480c60;
    DAT_00480c80 = &DAT_00480c78;
    DAT_00480c84 = &DAT_00480c78;
    DAT_00480c98 = &DAT_00480c90;
    DAT_00480c9c = &DAT_00480c90;
    DAT_00480cb1 = (undefined1)uVar2;
    DAT_00480c44 = uVar2;
    DAT_00480c48 = uVar2;
    DAT_00480c4c = uVar2;
    DAT_00480c50 = uVar2;
    DAT_00480c54 = uVar2;
    DAT_00480c58 = uVar2;
    DAT_00480c60 = uVar2;
    DAT_00480c64 = uVar2;
    DAT_00480c70 = uVar2;
    DAT_00480c78 = uVar2;
    DAT_00480c7c = uVar2;
    DAT_00480c88 = uVar2;
    DAT_00480c90 = uVar2;
    DAT_00480c94 = uVar2;
    DAT_00480ca0 = uVar2;
    DAT_00480cbc = uVar2;
    DAT_00480ccc = uVar2;
    DAT_00480cd4 = uVar2;
    DAT_00480cd8 = uVar2;
    DAT_00480cdc = uVar2;
    DAT_00480ce0 = uVar2;
    DAT_00480ce4 = uVar2;
    DAT_00480ce8 = uVar2;
    DAT_00480cfc = DAT_00480cb1;
    DAT_00480d00 = uVar2;
    DAT_00480d04 = uVar2;
    DAT_00480d08 = uVar2;
    __cxa_guard_release(&DAT_00480c40);
    __aeabi_atexit(&DAT_00480c44,FUN_0002fd5c + 1,&DAT_004687e8);
  }
  local_38 = (code *)0x0;
  local_40[0] = operator_new(0x14);
  *local_40[0] = uVar4;
  local_40[0][1] = iVar3;
  local_40[0][2] = (int)fVar7;
  local_40[0][3] = iVar6;
  local_40[0][4] = param_1;
  local_34 = &LAB_0002620c_1;
  local_38 = FUN_000271f8 + 1;
  FUN_000a73dc(&DAT_00480c44,5,local_40);
  if (local_38 != (code *)0x0) {
    (*local_38)(local_40,local_40,3);
  }
  DataMemoryBarrier(0x1b);
  uVar2 = DAT_00480c40 & 1;
  if ((DAT_00480c40 & 1) == 0) {
    iVar1 = __cxa_guard_acquire(&DAT_00480c40);
    if (iVar1 != 0) {
      DAT_00480cb1 = (undefined1)uVar2;
      DAT_00480c98 = &DAT_00480c90;
      DAT_00480c9c = &DAT_00480c90;
      DAT_00480c68 = &DAT_00480c60;
      DAT_00480c6c = &DAT_00480c60;
      DAT_00480c80 = &DAT_00480c78;
      DAT_00480c84 = &DAT_00480c78;
      DAT_00480c44 = uVar2;
      DAT_00480c48 = uVar2;
      DAT_00480c4c = uVar2;
      DAT_00480c50 = uVar2;
      DAT_00480c54 = uVar2;
      DAT_00480c58 = uVar2;
      DAT_00480c60 = uVar2;
      DAT_00480c64 = uVar2;
      DAT_00480c70 = uVar2;
      DAT_00480c78 = uVar2;
      DAT_00480c7c = uVar2;
      DAT_00480c88 = uVar2;
      DAT_00480c90 = uVar2;
      DAT_00480c94 = uVar2;
      DAT_00480ca0 = uVar2;
      DAT_00480cbc = uVar2;
      DAT_00480ccc = uVar2;
      DAT_00480cd4 = uVar2;
      DAT_00480cd8 = uVar2;
      DAT_00480cdc = uVar2;
      DAT_00480ce0 = uVar2;
      DAT_00480ce4 = uVar2;
      DAT_00480ce8 = uVar2;
      DAT_00480cfc = DAT_00480cb1;
      DAT_00480d00 = uVar2;
      DAT_00480d04 = uVar2;
      DAT_00480d08 = uVar2;
      __cxa_guard_release(&DAT_00480c40);
      __aeabi_atexit(&DAT_00480c44,FUN_0002fd5c + 1,&DAT_004687e8);
    }
  }
  local_38 = (code *)0x0;
  local_40[0] = operator_new(0x14);
  *local_40[0] = uVar4;
  local_40[0][1] = iVar3;
  local_40[0][2] = (int)fVar7;
  local_40[0][3] = iVar6;
  local_40[0][4] = param_1;
  local_34 = &LAB_00026250_1;
  local_38 = FUN_00027244 + 1;
  FUN_000a73dc(&DAT_00480c44,2,local_40);
  if (local_38 != (code *)0x0) {
    (*local_38)(local_40,local_40,3);
  }
  FUN_00029eac();
  iVar3 = FUN_00102f98();
  if (iVar3 != 0) {
    uVar4 = FUN_00029eac();
    local_34 = &LAB_000278b8_1;
    local_38 = FUN_00026294 + 1;
    FUN_00113b58(uVar4,param_1,param_2,local_40,0,0);
    if (local_38 != (code *)0x0) {
      (*local_38)(local_40,local_40,3);
    }
  }
  FUN_00029f14();
  iVar3 = FUN_0010551c();
  if (iVar3 != 0) {
    uVar4 = FUN_00029f14();
    local_34 = &LAB_000262b0_1;
    local_38 = FUN_000262bc + 1;
    FUN_00106a70(uVar4,param_1,param_2,local_40,0);
    if (local_38 != (code *)0x0) {
      (*local_38)(local_40,local_40,3);
      return;
    }
  }
  return;
}

