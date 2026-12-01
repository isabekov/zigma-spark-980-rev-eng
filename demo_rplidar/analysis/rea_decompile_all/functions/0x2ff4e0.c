// rea decompile_all
// name: FUN_002ff4e0
// address: 0x2ff4e0
// body: available
// range: 0x2ff4e0-0x2ff5bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_002ff4e0(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  size_t sVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  bool bVar6;
  uint in_fpscr;
  undefined4 uVar8;
  double dVar7;
  undefined4 local_90;
  undefined1 local_8c;
  
  if ((param_2 & 0x7ff00000) == 0x7ff00000) {
    uVar5 = param_2 & 0x7fffffff;
    if (param_1 != 0) {
      uVar5 = uVar5 + 1;
    }
    if (uVar5 < 0x7ff00001) {
      if ((int)param_2 < 0) {
        pcVar3 = "-.Inf";
      }
      else {
        pcVar3 = ".Inf";
      }
      strcpy((char *)&local_90,pcVar3);
    }
    else {
      local_90 = 0x6e614e2e;
      local_8c = 0;
    }
  }
  else {
    uVar8 = VectorFloatToSigned(CONCAT44(param_2,param_1),(byte)(in_fpscr >> 0x16) & 3);
    dVar7 = (double)VectorSignedToFloat(uVar8,(byte)(in_fpscr >> 0x16) & 3);
    if ((double)CONCAT44(param_2,param_1) == dVar7) {
      sprintf((char *)&local_90,"%d.");
    }
    else {
      pcVar3 = (char *)&local_90;
      sprintf(pcVar3,"%.16e",param_1,param_2);
      uVar5 = local_90 & 0xff;
      bVar6 = (uVar5 - 0x2b & 0xfd) == 0;
      if (bVar6) {
        pcVar3 = (char *)((int)&local_90 + 1);
        bVar1 = local_90._1_1_;
      }
      else {
        bVar1 = (byte)local_90;
      }
      iVar4 = (int)(char)bVar1;
      if (bVar6) {
        uVar5 = (uint)bVar1;
      }
      uVar5 = uVar5 - 0x30;
      while (uVar5 < 10) {
        pcVar3 = pcVar3 + 1;
        iVar4 = (int)*pcVar3;
        uVar5 = iVar4 - 0x30U & 0xff;
      }
      if (iVar4 == 0x2c) {
        *pcVar3 = '.';
      }
    }
  }
  sVar2 = strlen((char *)&local_90);
  FUN_002fefc8(param_3,param_4,&local_90,sVar2);
  return;
}

