// rea decompile_all
// name: FUN_002fa814
// address: 0x2fa814
// body: available
// range: 0x2fa814-0x2fa9d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte * FUN_002fa814(int param_1,byte *param_2,int param_3)

{
  char *__s;
  size_t sVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte bVar5;
  byte *pbVar6;
  int iVar7;
  int iVar8;
  
  iVar8 = 0;
LAB_002fa834:
  pbVar6 = param_2 + -1;
  if (param_3 == 1) goto LAB_002fa8cc;
  do {
    if (param_3 != 3) {
      while( true ) {
        bVar5 = pbVar6[1];
        param_2 = pbVar6 + 1;
        if (bVar5 != 9 && bVar5 != 0x20) break;
        pbVar6 = param_2;
      }
      if (bVar5 == 0x3c) {
        if (((pbVar6[2] == 0x21) && (pbVar6[3] == 0x2d)) && (pbVar6[4] == 0x2d)) {
          if (param_3 != 0) {
            FUN_002f8408(*(undefined4 *)(param_1 + 0x3c),*(undefined4 *)(param_1 + 0x58),
                         "icvXMLSkipSpaces","Comments are not allowed here",0x715);
          }
          bVar5 = pbVar6[5];
          param_2 = pbVar6 + 5;
          param_3 = 1;
          goto LAB_002fa860;
        }
      }
      else if (bVar5 < 0x20) goto LAB_002fa860;
      return param_2;
    }
    do {
      pbVar6 = pbVar6 + 1;
      bVar5 = *pbVar6;
      if (bVar5 == 0x3c) {
        iVar8 = iVar8 + 1;
      }
      if (bVar5 == 0x3e) {
        iVar8 = iVar8 + -1;
      }
      if (iVar8 == -1) {
        return pbVar6;
      }
    } while (0x1f < bVar5 || bVar5 == 9);
LAB_002fa864:
    iVar2 = *(int *)(param_1 + 0x4c);
    iVar7 = *(int *)(param_1 + 0x50) - iVar2;
    if (bVar5 != 0xd && (bVar5 != 10 && bVar5 != 0)) {
      FUN_002f8408(*(undefined4 *)(param_1 + 0x3c),*(undefined4 *)(param_1 + 0x58),
                   "icvXMLSkipSpaces","Invalid character in the stream",0x721);
      iVar2 = *(int *)(param_1 + 0x4c);
    }
    __s = (char *)FUN_002fa6ac(param_1,iVar2,iVar7);
    if (__s == (char *)0x0) {
      pbVar6 = *(byte **)(param_1 + 0x4c);
      *pbVar6 = 0;
      *(undefined4 *)(param_1 + 0x5c) = 1;
      return pbVar6;
    }
    sVar1 = strlen(__s);
    if (__s[sVar1 - 1] != '\n' && __s[sVar1 - 1] != '\r') {
      if (*(int *)(param_1 + 0x100) == 0) {
        if (*(FILE **)(param_1 + 0x40) == (FILE *)0x0) {
          if (*(int *)(param_1 + 0x44) == 0) goto LAB_002fa99c;
          iVar2 = FUN_003ae408();
        }
        else {
          iVar2 = feof(*(FILE **)(param_1 + 0x40));
        }
        if (iVar2 == 0) goto LAB_002fa99c;
      }
      else if (*(uint *)(param_1 + 0x108) < *(uint *)(param_1 + 0x104)) {
LAB_002fa99c:
        FUN_002f8408(*(undefined4 *)(param_1 + 0x3c),*(undefined4 *)(param_1 + 0x58),
                     "icvXMLSkipSpaces","Too long string or a last string w/o newline",0x72e);
      }
    }
    pbVar6 = (byte *)(__s + -1);
    *(int *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) + 1;
  } while (param_3 != 1);
LAB_002fa8cc:
  bVar5 = pbVar6[1];
  pbVar3 = pbVar6 + 1;
  if (0x1f < bVar5) goto LAB_002fa8ea;
LAB_002fa8d8:
  pbVar4 = pbVar3;
  if (bVar5 != 9) goto LAB_002fa864;
LAB_002fa8dc:
  bVar5 = pbVar4[1];
  pbVar3 = pbVar4 + 1;
  pbVar6 = pbVar4;
  if (bVar5 < 0x20) goto LAB_002fa8d8;
LAB_002fa8ea:
  pbVar4 = pbVar3;
  if (((bVar5 != 0x2d) || (pbVar3[1] != 0x2d)) || (pbVar3[2] != 0x3e)) goto LAB_002fa8dc;
  bVar5 = pbVar6[4];
  param_2 = pbVar6 + 4;
  param_3 = 0;
LAB_002fa860:
  if (0x1f < bVar5) goto LAB_002fa834;
  goto LAB_002fa864;
}

