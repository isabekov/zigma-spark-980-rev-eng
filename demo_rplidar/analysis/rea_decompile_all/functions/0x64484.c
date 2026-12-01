// rea decompile_all
// name: FUN_00064484
// address: 0x64484
// body: available
// range: 0x64484-0x6454f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00064484(undefined4 param_1,undefined4 *param_2)

{
  float *pfVar1;
  int iVar2;
  float *pfVar3;
  uint uVar4;
  float fVar5;
  float fVar6;
  float local_b60 [360];
  float local_5c0 [360];
  
  pfVar1 = local_b60;
  memcpy(local_b60,param_2,0x5a0);
  FUN_000641f0(param_1,local_b60,0);
  memcpy(local_5c0,local_b60,0x5a0);
  DataMemoryBarrier(0x1b);
  uVar4 = DAT_00474edc & 1;
  if (((DAT_00474edc & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_00474edc), iVar2 != 0)) {
    DAT_00474ee4 = uVar4;
    DAT_00474ee8 = uVar4;
    DAT_00474eec = uVar4;
    DAT_00474ef0 = uVar4;
    DAT_00474ef4 = uVar4;
    DAT_00474ef8 = uVar4;
    FUN_00149744(&DAT_00474ee0);
    __cxa_guard_release(&DAT_00474edc);
    __aeabi_atexit(&DAT_00474ee0,&LAB_000260e4_1,&DAT_004687e8);
  }
  FUN_001495c4(&DAT_00474ee0,local_5c0,0);
  pfVar3 = local_5c0;
  do {
    fVar5 = *pfVar1;
    pfVar1 = pfVar1 + 1;
    fVar6 = *pfVar3;
    pfVar3 = pfVar3 + 1;
    if (fVar5 != fVar6) {
      *param_2 = 0;
    }
    param_2 = param_2 + 1;
  } while (pfVar1 != local_5c0);
  return;
}

