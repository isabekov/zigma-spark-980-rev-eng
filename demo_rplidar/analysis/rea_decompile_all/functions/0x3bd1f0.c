// rea decompile_all
// name: FUN_003bd1f0
// address: 0x3bd1f0
// body: available
// range: 0x3bcc20-0x3bcd0b inclusive
// range: 0x3bd1f0-0x3bd1f7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x003bccea) */

undefined4 * FUN_003bd1f0(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  stat64 local_88;
  
  puVar1 = (undefined4 *)FUN_003bd3d8(1,0x50);
  puVar1[0xb] = 0;
  iVar2 = __fxstat64(3,0,&local_88);
  if (iVar2 == -1) {
    puVar1[0x10] = 0xffffffff;
    puVar1[0x11] = 0xffffffff;
    puVar1[0xe] = 0xffffffff;
    puVar1[0xf] = 0xffffffff;
    puVar1[8] = 0;
    puVar1[9] = 0;
    piVar4 = __errno_location();
    iVar2 = *piVar4;
    puVar1[10] = 0;
    if (iVar2 == 9) {
      puVar1[0xb] = 0xffffffff;
    }
    *puVar1 = &PTR_LAB_003bcd78_1_0041b960;
    return puVar1;
  }
  puVar1[0xe] = (undefined4)local_88.st_dev;
  puVar1[0xf] = local_88.st_dev._4_4_;
  puVar1[0x10] = (undefined4)local_88.st_ino;
  puVar1[0x11] = local_88.st_ino._4_4_;
  puVar1[8] = (undefined4)local_88.st_size;
  puVar1[9] = local_88.st_size._4_4_;
  if ((((local_88.st_mode & 0xf000) == 0x8000) && (DAT_0057499c == 0)) &&
     ((DAT_005749a0 == 0 || (2 < (uint)puVar1[0xb])))) {
    *puVar1 = &PTR_FUN_003bcd80_1_0041b93c;
    uVar3 = FUN_003bd368(0x2000);
    puVar1[10] = uVar3;
  }
  else {
    puVar1[10] = 0;
    *puVar1 = &PTR_LAB_003bcd78_1_0041b960;
  }
  return puVar1;
}

