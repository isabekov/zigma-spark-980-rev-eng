// rea decompile_all
// name: FUN_0026aa30
// address: 0x26aa30
// body: available
// range: 0x26aa30-0x26aac5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x26aabe to 0x2651bc FUN_002651bc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0026aa30(undefined4 param_1)

{
  byte bVar1;
  char *__filename;
  byte *__modes;
  undefined4 *puVar2;
  char *pcVar3;
  byte *__s;
  size_t sVar4;
  FILE *pFVar5;
  undefined4 uVar6;
  byte *pbVar7;
  size_t sVar8;
  
  __filename = (char *)FUN_00265be8(param_1,1,0);
  __modes = (byte *)FUN_00265c10(param_1,2,&DAT_004015f4,0);
  puVar2 = (undefined4 *)FUN_0026a3cc(param_1);
  *puVar2 = 0;
  puVar2[1] = &LAB_0026a3a0_1;
  if ((*__modes != 0) && (pcVar3 = strchr("rwa",(uint)*__modes), pcVar3 != (char *)0x0)) {
    bVar1 = __modes[1];
    if (bVar1 == 0x2b) {
      bVar1 = __modes[2];
      __s = __modes + 2;
    }
    else {
      __s = __modes + 1;
    }
    if (bVar1 == 0x62) {
      sVar8 = 0;
      pbVar7 = __s;
      do {
        pbVar7 = pbVar7 + 1;
        sVar8 = sVar8 + 1;
      } while (*pbVar7 == 0x62);
    }
    else {
      sVar8 = 0;
    }
    sVar4 = strlen((char *)__s);
    if (sVar4 == sVar8) goto LAB_0026aaa2;
  }
  FUN_002650a4(param_1,2,"invalid mode");
LAB_0026aaa2:
  pFVar5 = fopen64(__filename,(char *)__modes);
  *puVar2 = pFVar5;
  if (pFVar5 == (FILE *)0x0) {
    uVar6 = FUN_002651bc(param_1,0,__filename);
    return uVar6;
  }
  return 1;
}

