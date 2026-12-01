// rea decompile_all
// name: FUN_002f8448
// address: 0x2f8448
// body: available
// range: 0x2f8448-0x2f8569 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_002f8448(int param_1,byte *param_2,char **param_3)

{
  int iVar1;
  byte *pbVar2;
  byte *pbVar3;
  undefined4 uVar4;
  double dVar5;
  double dVar6;
  
  dVar5 = strtod((char *)param_2,param_3);
  pbVar3 = (byte *)*param_3;
  pbVar2 = pbVar3;
  uVar4 = SUB84(dVar5,0);
  if (*pbVar3 == 0x2e) {
    *pbVar3 = 0x2c;
    dVar6 = strtod((char *)param_2,param_3);
    uVar4 = SUB84(dVar6,0);
    *pbVar3 = 0x2e;
    pbVar2 = (byte *)*param_3;
    if (pbVar2 <= pbVar3) {
      *param_3 = (char *)pbVar3;
      pbVar2 = pbVar3;
      uVar4 = SUB84(dVar5,0);
    }
  }
  if ((param_2 != pbVar2) && (0x19 < (*pbVar2 & 0xffffffdf) - 0x41)) {
    return uVar4;
  }
  if (((int)(char)*param_2 - 0x2bU & 0xfd) == 0) {
    param_2 = param_2 + 1;
    if (*param_2 != 0x2e) goto LAB_002f849a;
  }
  else if ((char)*param_2 != 0x2e) {
LAB_002f849a:
    FUN_002f8408(*(undefined4 *)(param_1 + 0x3c),*(undefined4 *)(param_1 + 0x58),
                 "icvProcessSpecialDouble","Bad format of floating-point constant",0x3aa);
  }
  iVar1 = toupper((int)(char)param_2[1]);
  if (iVar1 == 0x49) {
    iVar1 = toupper((int)(char)param_2[2]);
    if (iVar1 == 0x4e) {
      iVar1 = toupper((int)(char)param_2[3]);
      uVar4 = 0;
      if (iVar1 == 0x46) goto LAB_002f84f2;
    }
  }
  else if (((iVar1 == 0x4e) && (iVar1 = toupper((int)(char)param_2[2]), iVar1 == 0x41)) &&
          (iVar1 = toupper((int)(char)param_2[3]), iVar1 == 0x4e)) {
    uVar4 = 0xffffffff;
    goto LAB_002f84f2;
  }
  uVar4 = 0;
  FUN_002f8408(*(undefined4 *)(param_1 + 0x3c),*(undefined4 *)(param_1 + 0x58),
               "icvProcessSpecialDouble","Bad format of floating-point constant",0x3b3);
LAB_002f84f2:
  *param_3 = (char *)(param_2 + 4);
  return uVar4;
}

