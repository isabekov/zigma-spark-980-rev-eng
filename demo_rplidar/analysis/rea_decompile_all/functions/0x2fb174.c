// rea decompile_all
// name: FUN_002fb174
// address: 0x2fb174
// body: available
// range: 0x2fb174-0x2fb4e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_002fb174(int param_1,char *param_2,int *param_3,undefined4 *param_4,int *param_5)

{
  byte bVar1;
  int iVar2;
  int *__s;
  char cVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  char *pcVar9;
  char *pcVar10;
  int *piVar11;
  int iVar12;
  char *pcVar13;
  int iVar14;
  bool bVar15;
  bool bVar16;
  int local_54;
  int *local_48;
  undefined1 auStack_38 [12];
  undefined4 local_2c;
  
  cVar3 = *param_2;
  if (cVar3 == '\0') {
    FUN_002f8408(*(undefined4 *)(param_1 + 0x3c),*(undefined4 *)(param_1 + 0x58),"icvXMLParseTag",
                 "Preliminary end of the stream",0x83c);
    cVar3 = *param_2;
  }
  if (cVar3 != '<') {
    FUN_002f8408(*(undefined4 *)(param_1 + 0x3c),*(undefined4 *)(param_1 + 0x58),"icvXMLParseTag",
                 "Tag should start with \'<\'",0x83f);
  }
  bVar1 = param_2[1];
  uVar4 = (uint)(char)bVar1;
  pcVar13 = param_2 + 1;
  if (9 < bVar1 - 0x30) {
    uVar6 = (bVar1 & 0xffffffdf) - 0x41;
    bVar15 = 0x5e < uVar4;
    if (uVar4 != 0x5f) {
      bVar15 = 0x18 < uVar6;
    }
    if (bVar15 && (uVar4 != 0x5f && uVar6 != 0x19)) {
      iVar7 = 0;
      if (uVar4 == 0x2f) {
        pcVar13 = param_2 + 2;
        uVar4 = (uint)param_2[2];
        iVar7 = 2;
      }
      else if (uVar4 == 0x3f) {
        pcVar13 = param_2 + 2;
        uVar4 = (uint)param_2[2];
        iVar7 = 4;
      }
      else if (uVar4 == 0x21) {
        pcVar13 = param_2 + 2;
        uVar4 = (uint)param_2[2];
        iVar7 = 5;
      }
      else {
        FUN_002f8408(*(undefined4 *)(param_1 + 0x3c),*(undefined4 *)(param_1 + 0x58),
                     "icvXMLParseTag","Unknown tag type",0x855);
        uVar4 = (uint)param_2[1];
      }
      goto LAB_002fb200;
    }
  }
  iVar7 = 1;
LAB_002fb200:
  iVar12 = 0;
  piVar11 = (int *)0x0;
  local_48 = (int *)0x0;
  local_54 = 0;
  do {
    uVar6 = (uVar4 & 0xffffffdf) - 0x41 & 0xff;
    bVar15 = 0x5e < uVar4;
    if (uVar4 != 0x5f) {
      bVar15 = 0x18 < uVar6;
    }
    if (bVar15 && (uVar4 != 0x5f && uVar6 != 0x19)) {
      FUN_002f8408(*(undefined4 *)(param_1 + 0x3c),*(undefined4 *)(param_1 + 0x58),"icvXMLParseTag",
                   "Name should start with a letter or underscore",0x85c);
    }
    pcVar10 = pcVar13 + -1;
    while( true ) {
      bVar1 = pcVar10[1];
      pcVar9 = pcVar10 + 1;
      uVar6 = (uint)bVar1;
      uVar4 = uVar6 - 0x61;
      bVar16 = 0x18 < uVar4;
      bVar15 = uVar4 == 0x19;
      if (0x19 < uVar4) {
        bVar16 = 8 < uVar6 - 0x30;
        bVar15 = uVar6 - 0x30 == 9;
      }
      if (((bVar16 && !bVar15) && (0x19 < uVar6 - 0x41)) && (bVar1 != 0x2d && bVar1 != 0x5f)) break;
      pcVar10 = pcVar9;
    }
    iVar2 = FUN_002f86c4(param_1,pcVar13,(int)pcVar9 - (int)pcVar13,1);
    if (local_54 == 0) {
      local_54 = iVar2;
      if (piVar11 != (int *)0x0) {
        iVar14 = iVar12 * 8;
        iVar12 = iVar12 + 1;
        iVar14 = iVar14 + 4;
        goto LAB_002fb2ba;
      }
    }
    else {
      if (iVar7 == 2) {
        FUN_002f8408(*(undefined4 *)(param_1 + 0x3c),*(undefined4 *)(param_1 + 0x58),
                     "icvXMLParseTag","Closing tag should not contain any attributes",0x86a);
      }
      if (piVar11 == (int *)0x0 || 3 < iVar12) {
        __s = (int *)FUN_002da53c(*(undefined4 *)(param_1 + 0x10),0x2c);
        memset(__s,0,0x2c);
        piVar8 = __s + 2;
        *__s = (int)piVar8;
        if (piVar11 == (int *)0x0) {
          iVar14 = 4;
          iVar12 = 1;
          iVar5 = 0;
          local_48 = __s;
        }
        else {
          piVar11[1] = (int)__s;
          iVar14 = 4;
          iVar5 = 0;
          iVar12 = 1;
        }
      }
      else {
        iVar5 = iVar12 * 8;
        piVar8 = (int *)*piVar11;
        iVar12 = iVar12 + 1;
        iVar14 = iVar5 + 4;
        __s = piVar11;
      }
      *(undefined4 *)((int)piVar8 + iVar5) = *(undefined4 *)(iVar2 + 8);
      piVar11 = __s;
LAB_002fb2ba:
      if ((pcVar10[1] != '=') && (pcVar9 = (char *)FUN_002fa814(param_1,pcVar9,2), *pcVar9 != '='))
      {
        FUN_002f8408(*(undefined4 *)(param_1 + 0x3c),*(undefined4 *)(param_1 + 0x58),
                     "icvXMLParseTag","Attribute name should be followed by \'=\'",0x884);
      }
      pcVar13 = pcVar9 + 1;
      if ((pcVar9[1] != '\"' && pcVar9[1] != '\'') &&
         (pcVar13 = (char *)FUN_002fa814(param_1,pcVar13,2), *pcVar13 != '\'' && *pcVar13 != '\"'))
      {
        FUN_002f8408(*(undefined4 *)(param_1 + 0x3c),*(undefined4 *)(param_1 + 0x58),
                     "icvXMLParseTag","Attribute value should be put into single or double quotes",
                     0x88c);
      }
      pcVar9 = (char *)FUN_002fa9f0(param_1,pcVar13,auStack_38);
      *(undefined4 *)(*piVar11 + iVar14) = local_2c;
    }
    uVar6 = (uint)*pcVar9;
    if (uVar6 == 0x3e) {
joined_r0x002fb48e:
      if (iVar7 == 4) {
        FUN_002f8408(*(undefined4 *)(param_1 + 0x3c),*(undefined4 *)(param_1 + 0x58),
                     "icvXMLParseTag","Invalid closing tag for <?xml ...",0x8a1);
      }
      pcVar9 = pcVar9 + 1;
      goto LAB_002fb33a;
    }
    pcVar13 = (char *)FUN_002fa814(param_1,pcVar9,2);
    uVar4 = (uint)*pcVar13;
    pcVar9 = pcVar13;
    if (uVar4 == 0x3e) goto joined_r0x002fb48e;
    if (uVar4 == 0x3f && iVar7 == 4) {
      if (pcVar13[1] != '>') {
        FUN_002f8408(*(undefined4 *)(param_1 + 0x3c),*(undefined4 *)(param_1 + 0x58),
                     "icvXMLParseTag","Invalid closing tag for <?xml ...",0x8a8);
      }
      pcVar9 = pcVar13 + 2;
      iVar7 = 4;
      goto LAB_002fb33a;
    }
    if ((uVar4 == 0x2f) && (pcVar13[1] == '>' && iVar7 == 1)) {
      pcVar9 = pcVar13 + 2;
      iVar7 = 3;
LAB_002fb33a:
      *param_3 = local_54;
      *param_5 = iVar7;
      *param_4 = local_48;
      return pcVar9;
    }
    if (4 < (uVar6 - 9 & 0xff) && (uVar6 & 0xffffffdf) != 0) {
      FUN_002f8408(*(undefined4 *)(param_1 + 0x3c),*(undefined4 *)(param_1 + 0x58),"icvXMLParseTag",
                   "There should be space between attributes",0x8b4);
      uVar4 = (uint)*pcVar13;
    }
  } while( true );
}

