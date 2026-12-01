// rea decompile_all
// name: FUN_003bc7fc
// address: 0x3bc7fc
// body: available
// range: 0x3bc7fc-0x3bc9c1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003bc7fc(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;
  
  DAT_00574948 = newlocale(0,"C",(__locale_t)0x0);
  if (-1 < DAT_00574980) {
    iVar2 = FUN_003bc75c(DAT_00574980);
    uVar3 = FUN_003bd1f0();
    iVar1 = DAT_005749a4;
    *(undefined4 *)(iVar2 + 0x60) = 0xc;
    *(undefined4 *)(iVar2 + 4) = uVar3;
    *(undefined4 *)(iVar2 + 0x48) = 1;
    *(undefined4 *)(iVar2 + 0x5c) = 1;
    *(undefined4 *)(iVar2 + 0x68) = 1;
    *(int *)(iVar2 + 0x80) = iVar1;
    *(int *)(iVar2 + 0x84) = iVar1 >> 0x1f;
    *(undefined4 *)(iVar2 + 100) = 3;
    *(undefined4 *)(iVar2 + 0x38) = 3;
    *(undefined4 *)(iVar2 + 0x30) = 0;
    *(undefined4 *)(iVar2 + 0x2c) = 0;
    *(undefined4 *)(iVar2 + 0x3c) = 0;
    *(undefined4 *)(iVar2 + 0x34) = 0;
    *(undefined4 *)(iVar2 + 0x4c) = 0;
    *(undefined4 *)(iVar2 + 0x44) = 0;
    *(undefined4 *)(iVar2 + 0x58) = 0;
    *(undefined4 *)(iVar2 + 0x24) = 0;
    uVar3 = __strdup(s_stdin_00474a3c);
    *(undefined4 *)(iVar2 + 0xe4) = uVar3;
    FUN_003bd208(iVar2,0);
    pthread_mutex_unlock((pthread_mutex_t *)(iVar2 + 0xbc));
  }
  if (-1 < DAT_00574984) {
    iVar2 = FUN_003bc75c();
    uVar3 = FUN_003bd1f8();
    iVar1 = DAT_005749a4;
    *(undefined4 *)(iVar2 + 0x60) = 0xc;
    *(undefined4 *)(iVar2 + 4) = uVar3;
    *(undefined4 *)(iVar2 + 0x30) = 1;
    *(undefined4 *)(iVar2 + 0x48) = 1;
    *(undefined4 *)(iVar2 + 0x5c) = 1;
    *(int *)(iVar2 + 0x80) = iVar1;
    *(int *)(iVar2 + 0x84) = iVar1 >> 0x1f;
    *(undefined4 *)(iVar2 + 0x68) = 1;
    *(undefined4 *)(iVar2 + 0x24) = 1;
    *(undefined4 *)(iVar2 + 100) = 3;
    *(undefined4 *)(iVar2 + 0x38) = 3;
    *(undefined4 *)(iVar2 + 0x2c) = 0;
    *(undefined4 *)(iVar2 + 0x3c) = 0;
    *(undefined4 *)(iVar2 + 0x34) = 0;
    *(undefined4 *)(iVar2 + 0x44) = 0;
    *(undefined4 *)(iVar2 + 0x58) = 0;
    uVar3 = __strdup(s_stdout_00474a44);
    *(undefined4 *)(iVar2 + 0xe4) = uVar3;
    FUN_003bd208(iVar2,0);
    pthread_mutex_unlock((pthread_mutex_t *)(iVar2 + 0xbc));
  }
  if (-1 < DAT_00574988) {
    iVar2 = FUN_003bc75c();
    uVar3 = FUN_003bd200();
    iVar1 = DAT_005749a4;
    *(undefined4 *)(iVar2 + 4) = uVar3;
    *(undefined4 *)(iVar2 + 0x2c) = 0;
    *(undefined4 *)(iVar2 + 0x3c) = 0;
    *(undefined4 *)(iVar2 + 0x34) = 0;
    *(undefined4 *)(iVar2 + 0x44) = 0;
    *(undefined4 *)(iVar2 + 0x58) = 0;
    *(undefined4 *)(iVar2 + 0x60) = 0xc;
    *(undefined4 *)(iVar2 + 0x30) = 1;
    *(undefined4 *)(iVar2 + 0x48) = 1;
    *(undefined4 *)(iVar2 + 0x5c) = 1;
    *(undefined4 *)(iVar2 + 0x68) = 1;
    *(undefined4 *)(iVar2 + 0x24) = 1;
    *(undefined4 *)(iVar2 + 100) = 3;
    *(int *)(iVar2 + 0x80) = iVar1;
    *(int *)(iVar2 + 0x84) = iVar1 >> 0x1f;
    uVar3 = __strdup(s_stderr_00474a34);
    *(undefined4 *)(iVar2 + 0xe4) = uVar3;
    FUN_003bd208(iVar2,0x100);
    pthread_mutex_unlock((pthread_mutex_t *)(iVar2 + 0xbc));
  }
  uVar6 = 0;
  DAT_00574950 = 0;
  DAT_00574954 = 0;
  do {
    uVar4 = uVar6 - 0x20;
    uVar5 = 0x20 - uVar6;
    uVar7 = 1 << (uVar6 & 0xff);
    bVar8 = CARRY4(DAT_00574950,uVar7);
    DAT_00574950 = DAT_00574950 + uVar7;
    uVar6 = uVar6 + 1;
    DAT_00574954 = DAT_00574954 + (1 << (uVar4 & 0xff) | 1U >> (uVar5 & 0xff)) + (uint)bVar8;
  } while (uVar6 != 0x3f);
  return;
}

