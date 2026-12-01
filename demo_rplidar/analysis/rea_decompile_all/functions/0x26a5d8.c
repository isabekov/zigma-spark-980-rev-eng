// rea decompile_all
// name: FUN_0026a5d8
// address: 0x26a5d8
// body: available
// range: 0x26a5d8-0x26a677 inclusive
// range: 0x26a69c-0x26a8bf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0026a5d8(undefined4 param_1,FILE *param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  lconv *plVar7;
  ushort **ppuVar8;
  int iVar9;
  char cVar10;
  byte *pbVar11;
  int iVar12;
  byte *local_10c;
  byte *local_108;
  FILE *local_100;
  uint local_fc;
  int local_f8;
  undefined1 auStack_f4 [208];
  
  iVar2 = FUN_0025a3c0();
  clearerr(param_2);
  if (iVar2 == 1) {
    iVar2 = param_3 + 1;
    uVar3 = FUN_0026a4ec(param_1,param_2,1);
LAB_0026a604:
    iVar4 = ferror(param_2);
    if (iVar4 != 0) goto LAB_0026a84a;
    if (uVar3 != 0) goto LAB_0026a616;
  }
  else {
    iVar4 = iVar2 + -2;
    FUN_0026536c(param_1,iVar2 + 0x13,"too many arguments");
    local_10c = &DAT_003ee7d0;
    local_108 = &DAT_003ee7cc;
    iVar2 = param_3;
    do {
      iVar12 = iVar4;
      iVar4 = iVar2;
      while( true ) {
        iVar2 = iVar4 + 1;
        iVar5 = FUN_0025a4b0(param_1,iVar4);
        if (iVar5 == 3) break;
        pcVar6 = (char *)FUN_00265be8(param_1,iVar4,0);
        cVar10 = *pcVar6;
        if (cVar10 == '*') {
          cVar10 = pcVar6[1];
        }
        switch(cVar10) {
        case 'L':
          uVar3 = FUN_0026a4ec(param_1,param_2,0);
          goto LAB_0026a6ec;
        default:
          iVar2 = FUN_002650a4(param_1,iVar4,"invalid format");
          return iVar2;
        case 'a':
          FUN_0026a430(param_1,param_2);
          break;
        case 'l':
          uVar3 = FUN_0026a4ec(param_1,param_2,1);
          goto LAB_0026a6ec;
        case 'n':
          local_f8 = 0;
          local_100 = param_2;
          plVar7 = localeconv();
          bVar1 = *plVar7->decimal_point;
          flockfile(local_100);
          ppuVar8 = __ctype_b_loc();
          do {
            pbVar11 = (byte *)local_100->_IO_read_ptr;
            if (pbVar11 < local_100->_IO_read_end) {
              local_100->_IO_read_ptr = (char *)(pbVar11 + 1);
              local_fc = (uint)*pbVar11;
            }
            else {
              local_fc = __uflow(local_100);
            }
          } while ((int)((uint)(*ppuVar8)[local_fc] << 0x12) < 0);
          if ((local_fc - 0x2b & 0xfffffffd) == 0) {
            FUN_0026a474(&local_100);
          }
          if ((local_fc == 0x30) && (iVar4 = FUN_0026a474(&local_100), iVar4 != 0)) {
            if ((local_fc & 0xffffffdf) == 0x58) {
              iVar5 = 1;
              iVar9 = FUN_0026a474(&local_100);
              iVar4 = 0;
              if (iVar9 != 0) goto LAB_0026a7b2;
            }
            iVar5 = 0;
            iVar4 = 1;
          }
          else {
            iVar5 = 0;
            iVar4 = 0;
          }
LAB_0026a7b2:
          iVar9 = FUN_0026a4b0(&local_100,iVar5);
          iVar4 = iVar4 + iVar9;
          if ((local_fc == 0x2e || bVar1 == local_fc) &&
             (iVar9 = FUN_0026a474(&local_100), iVar9 != 0)) {
            iVar9 = FUN_0026a4b0(&local_100,iVar5);
            iVar4 = iVar4 + iVar9;
          }
          if (0 < iVar4) {
            pbVar11 = local_10c;
            if (iVar5 != 0) {
              pbVar11 = local_108;
            }
            if (((*pbVar11 == local_fc) || (pbVar11[1] == local_fc)) &&
               (iVar4 = FUN_0026a474(&local_100), iVar4 != 0)) {
              if ((local_fc - 0x2b & 0xfffffffd) == 0) {
                FUN_0026a474(&local_100);
              }
              FUN_0026a4b0(&local_100,0);
            }
          }
          ungetc(local_fc,local_100);
          funlockfile(local_100);
          auStack_f4[local_f8] = 0;
          iVar4 = FUN_0025a63c(param_1,auStack_f4);
          if (iVar4 == 0) {
            FUN_0025a824(param_1);
            goto LAB_0026a81e;
          }
        }
        if (iVar12 == 0) {
          iVar4 = ferror(param_2);
          if (iVar4 != 0) goto LAB_0026a84a;
          goto LAB_0026a616;
        }
        iVar12 = iVar12 + -1;
        iVar4 = iVar2;
      }
      iVar4 = FUN_00265cfc(param_1,iVar4);
      if (iVar4 == 0) {
        iVar4 = _IO_getc(param_2);
        ungetc(iVar4,param_2);
        uVar3 = (uint)(iVar4 != -1);
        FUN_0025a8a4(param_1,"");
      }
      else {
        uVar3 = FUN_0026a3f0(param_1,param_2,iVar4);
      }
LAB_0026a6ec:
      iVar4 = iVar12 + -1;
      if (iVar12 == 0) goto LAB_0026a604;
    } while (uVar3 != 0);
LAB_0026a81e:
    iVar4 = ferror(param_2);
    if (iVar4 != 0) {
LAB_0026a84a:
      iVar2 = FUN_002651bc(param_1,0);
      return iVar2;
    }
  }
  FUN_0025a3d0(param_1,0xfffffffe);
  FUN_0025a824(param_1);
LAB_0026a616:
  return iVar2 - param_3;
}

