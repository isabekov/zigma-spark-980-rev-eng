// rea decompile_all
// name: FUN_002fbfc0
// address: 0x2fbfc0
// body: available
// range: 0x2fbfc0-0x2fc8db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte * FUN_002fbfc0(int param_1,byte *param_2,uint *param_3,uint param_4,int param_5)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  long lVar4;
  byte *pbVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  byte *pbVar12;
  int iVar13;
  int unaff_r9;
  undefined4 uVar14;
  int iVar15;
  bool bVar16;
  bool bVar17;
  bool bVar18;
  undefined4 extraout_s1;
  int local_1448;
  uint local_1438;
  uint uStack_1434;
  byte *local_142c;
  uint *local_1428 [1281];
  
  uVar7 = (uint)(char)*param_2;
  param_4 = param_4 & 8;
  uVar11 = (uint)(char)param_2[1];
  local_142c = (byte *)0x0;
  if (uVar7 != 0x21) {
    unaff_r9 = 0;
  }
  *param_3 = 0;
  param_3[1] = 0;
  param_3[2] = 0;
  param_3[3] = 0;
  if (uVar7 != 0x21) goto LAB_002fbffe;
  if (uVar11 == 0x5e || uVar11 == 0x21) {
    param_2 = param_2 + 1;
  }
  pbVar12 = param_2 + 1;
  pbVar5 = pbVar12;
  if (uVar11 != 0x5e && uVar11 != 0x21) {
    unaff_r9 = 0;
  }
  else {
    unaff_r9 = 0x10;
  }
  while( true ) {
    local_142c = pbVar5;
    bVar1 = *local_142c;
    uVar11 = (uint)(char)bVar1;
    if (bVar1 < 0x21) break;
    pbVar5 = local_142c + 1;
    param_2 = local_142c;
  }
  if (local_142c == pbVar12) {
    FUN_002f8408(*(undefined4 *)(param_1 + 0x3c),*(undefined4 *)(param_1 + 0x58),"icvYMLParseValue",
                 "Empty type name",0x440);
    uVar11 = (uint)(char)*local_142c;
    *local_142c = 0;
LAB_002fc38e:
    if (unaff_r9 != 0) {
LAB_002fc3b8:
      uVar7 = FUN_002f87e0(pbVar12);
      param_3[1] = uVar7;
      if (uVar7 == 0) {
        *param_3 = *param_3 & 0xffffffef;
      }
      unaff_r9 = 0x10;
    }
LAB_002fc3a2:
    *local_142c = (byte)uVar11;
    param_2 = (byte *)FUN_002fbe74(param_1,local_142c,param_5);
    uVar7 = (uint)(char)*param_2;
LAB_002fbffe:
    uVar10 = (uVar7 & 0xff) - 0x2b;
    if (9 < (uVar7 & 0xff) - 0x30) {
      if ((uVar10 & 0xfd) == 0) {
        uVar10 = uVar11 - 0x30 & 0xff;
        bVar18 = 0x2d < uVar11;
        bVar16 = uVar11 == 0x2e;
        if (!bVar16) {
          bVar18 = 8 < uVar10;
        }
        bVar17 = uVar10 != 9;
        if (!bVar18 || (bVar16 || !bVar17)) {
          uVar10 = 1;
        }
        if (bVar18 && (!bVar16 && bVar17)) {
          uVar10 = 0;
        }
        uVar3 = 1;
        if (!bVar18 || (bVar16 || !bVar17)) goto LAB_002fc0bc;
      }
      else {
        uVar3 = 0;
      }
      uVar10 = uVar3;
      if (uVar7 == 0x2e) {
        if (((uVar11 & 0xff) - 0x30 < 10) || ((uVar11 & 0xdf) - 0x41 < 0x1a)) goto LAB_002fc0bc;
      }
      else {
        if (uVar7 == 0x27) {
          iVar8 = 0;
          *param_3 = 3;
          do {
            bVar1 = param_2[1];
            pbVar5 = param_2 + 1;
            uVar7 = (uint)bVar1;
            if ((uVar7 - 0x30 < 10) || ((uVar7 & 0xffffffdf) - 0x41 < 0x1a)) {
LAB_002fc464:
              *(byte *)((int)local_1428 + iVar8) = bVar1;
              iVar8 = iVar8 + 1;
            }
            else if (bVar1 == 0x27) {
              pbVar5 = param_2 + 2;
              if (param_2[2] != 0x27) goto LAB_002fc418;
              *(undefined1 *)((int)local_1428 + iVar8) = 0x27;
              iVar8 = iVar8 + 1;
            }
            else {
              if (0x1f < uVar7) goto LAB_002fc464;
              FUN_002f8408(*(undefined4 *)(param_1 + 0x3c),*(undefined4 *)(param_1 + 0x58),
                           "icvYMLParseValue","Invalid character",0x49c);
            }
            param_2 = pbVar5;
          } while (iVar8 < 0x1000);
LAB_002fc3fc:
          FUN_002f8408(*(undefined4 *)(param_1 + 0x3c),*(undefined4 *)(param_1 + 0x58),
                       "icvYMLParseValue","Too long string literal",0x4cb);
LAB_002fc418:
          FUN_002da748(&local_1438,*(undefined4 *)(param_1 + 0x10),local_1428,iVar8);
          param_3[2] = local_1438;
          param_3[3] = uStack_1434;
          return pbVar5;
        }
        if (uVar7 == 0x22) {
          iVar8 = 0;
          *param_3 = 3;
          do {
            while( true ) {
              bVar1 = param_2[1];
              pbVar5 = param_2 + 1;
              uVar7 = (uint)bVar1;
              if (((uVar7 - 0x30 < 10) || ((uVar7 & 0xffffffdf) - 0x41 < 0x1a)) ||
                 ((bVar1 != 0x5c && bVar1 != 0x22 && (0x1f < uVar7)))) {
                *(byte *)((int)local_1428 + iVar8) = bVar1;
                iVar8 = iVar8 + 1;
                goto LAB_002fc2b6;
              }
              if (bVar1 == 0x22) {
                pbVar5 = param_2 + 2;
                goto LAB_002fc418;
              }
              if (bVar1 != 0x5c) break;
              iVar15 = (int)(char)param_2[2];
              pbVar5 = param_2 + 2;
              if ((iVar15 == 0x27) || (iVar15 == 0x5c || iVar15 == 0x22)) {
                *(byte *)((int)local_1428 + iVar8) = param_2[2];
                iVar8 = iVar8 + 1;
              }
              else if (iVar15 == 0x6e) {
                *(undefined1 *)((int)local_1428 + iVar8) = 10;
                iVar8 = iVar8 + 1;
              }
              else if (iVar15 == 0x72) {
                *(undefined1 *)((int)local_1428 + iVar8) = 0xd;
                iVar8 = iVar8 + 1;
              }
              else if (iVar15 == 0x74) {
                *(undefined1 *)((int)local_1428 + iVar8) = 9;
                iVar8 = iVar8 + 1;
              }
              else {
                if (iVar15 == 0x78) {
                  bVar1 = param_2[5];
                  param_2[5] = 0;
                  iVar15 = 8;
                  pbVar12 = param_2 + 3;
                }
                else {
                  if (7 < (iVar15 - 0x30U & 0xff)) goto LAB_002fc2b6;
                  bVar1 = param_2[5];
                  param_2[5] = 0;
                  iVar15 = 0x10;
                  pbVar12 = pbVar5;
                }
                lVar4 = strtol((char *)pbVar12,(char **)&local_142c,iVar15);
                param_2[5] = bVar1;
                if (local_142c == pbVar12) {
                  *(undefined1 *)((int)local_1428 + iVar8) = 0x78;
                }
                else {
                  *(char *)((int)local_1428 + iVar8) = (char)lVar4;
                  pbVar5 = local_142c;
                }
                iVar8 = iVar8 + 1;
              }
LAB_002fc2b6:
              param_2 = pbVar5;
              if (0xfff < iVar8) goto LAB_002fc3fc;
            }
            FUN_002f8408(*(undefined4 *)(param_1 + 0x3c),*(undefined4 *)(param_1 + 0x58),
                         "icvYMLParseValue","Invalid character",0x4c7);
            param_2 = pbVar5;
          } while (iVar8 < 0x1000);
          goto LAB_002fc3fc;
        }
        if (uVar7 == 0x5b) {
          if (param_4 == 0) {
            param_5 = param_5 + 1;
          }
          if (param_3[1] == 0) {
            uVar6 = 5;
          }
          else {
            uVar6 = 0x15;
          }
          local_1448 = 5;
          uVar14 = 0xd;
          FUN_002f8590(param_1,uVar6,param_3);
          bVar1 = 0x5d;
LAB_002fc5d4:
          param_2 = param_2 + 1;
          bVar18 = true;
          do {
            local_1428[0] = (uint *)0x0;
            pbVar5 = (byte *)FUN_002fbe74(param_1,param_2,param_5);
            bVar2 = *pbVar5;
            if ((bVar2 == 0x7d) || (bVar2 == 0x5d)) {
              if (bVar1 != bVar2) {
                FUN_002f8408(*(undefined4 *)(param_1 + 0x3c),*(undefined4 *)(param_1 + 0x58),
                             "icvYMLParseValue","The wrong closing bracket",0x4e2);
              }
              pbVar5 = pbVar5 + 1;
LAB_002fc80e:
              uVar7 = 0;
              if (bVar18) {
                uVar7 = 0x100;
              }
              *(uint *)param_3[2] = uVar7 | *(uint *)param_3[2];
              return pbVar5;
            }
            uVar7 = param_3[2];
            if (*(int *)(uVar7 + 0x18) == 0) {
              if (local_1448 == 6) goto LAB_002fc67e;
LAB_002fc620:
              local_1428[0] = (uint *)FUN_002de74c(uVar7,0);
              param_2 = (byte *)FUN_002fbfc0(param_1,pbVar5,local_1428[0],uVar14,param_5);
              uVar7 = *local_1428[0];
            }
            else {
              if (bVar2 != 0x2c) {
                FUN_002f8408(*(undefined4 *)(param_1 + 0x3c),*(undefined4 *)(param_1 + 0x58),
                             "icvYMLParseValue","Missing , between the elements",0x4ea);
              }
              pbVar5 = (byte *)FUN_002fbe74(param_1,pbVar5 + 1,param_5);
              if (local_1448 != 6) {
                if (*pbVar5 != 0x5d) {
                  uVar7 = param_3[2];
                  goto LAB_002fc620;
                }
                goto LAB_002fc80e;
              }
LAB_002fc67e:
              uVar6 = FUN_002f8e88(param_1,pbVar5,param_3,local_1428);
              uVar6 = FUN_002fbe74(param_1,uVar6,param_5);
              param_2 = (byte *)FUN_002fbfc0(param_1,uVar6,local_1428[0],uVar14,param_5);
              uVar7 = *local_1428[0] | 0x40;
              *local_1428[0] = uVar7;
            }
            if (4 < (uVar7 & 7)) {
              bVar18 = false;
            }
          } while( true );
        }
        if (uVar7 == 0x7b) {
          if (param_4 == 0) {
            param_5 = param_5 + 1;
          }
          if (param_3[1] == 0) {
            uVar6 = 6;
          }
          else {
            uVar6 = 0x16;
          }
          uVar14 = 0xe;
          local_1448 = 6;
          FUN_002f8590(param_1,uVar6,param_3);
          bVar1 = 0x7d;
          goto LAB_002fc5d4;
        }
      }
      if (param_4 == 0) {
        if (uVar7 == 0x2d) {
          iVar8 = 0x15;
          iVar15 = 5;
          goto LAB_002fc6d2;
        }
        if (uVar7 == 0x3f) {
          FUN_002f8408(*(undefined4 *)(param_1 + 0x3c),*(undefined4 *)(param_1 + 0x58),
                       "icvYMLParseValue","Complex keys are not supported",0x50a);
        }
        else if ((uVar7 == 0x7c) || (uVar7 == 0x3e)) {
          FUN_002f8408(*(undefined4 *)(param_1 + 0x3c),*(undefined4 *)(param_1 + 0x58),
                       "icvYMLParseValue","Multi-line text literals are not supported",0x50c);
        }
        local_142c = param_2 + -1;
LAB_002fc05e:
        do {
          local_142c = local_142c + 1;
          if (*local_142c < 0x20) goto LAB_002fc590;
        } while (*local_142c != 0x3a || unaff_r9 == 3);
        if (param_2 == local_142c) {
          bVar18 = false;
          goto LAB_002fc08a;
        }
      }
      else {
        local_142c = param_2 + -1;
LAB_002fc50c:
        do {
          local_142c = local_142c + 1;
          bVar1 = *local_142c;
          if (bVar1 < 0x20) goto LAB_002fc590;
        } while (((bVar1 != 0x2c) && (bVar1 != 0x7d)) && (bVar1 != 0x5d));
        if (local_142c != param_2) goto LAB_002fc52e;
        bVar18 = true;
        param_2 = local_142c;
LAB_002fc08a:
        FUN_002f8408(*(undefined4 *)(param_1 + 0x3c),*(undefined4 *)(param_1 + 0x58),
                     "icvYMLParseValue","Invalid character",0x518);
        if (bVar18) {
LAB_002fc52e:
          *param_3 = 3;
          for (pbVar5 = local_142c; pbVar5[-1] == 0x20 && param_2 < pbVar5 + -1;
              pbVar5 = pbVar5 + -1) {
          }
          FUN_002da748(&local_1438,*(undefined4 *)(param_1 + 0x10),param_2,
                       (int)pbVar5 - (int)param_2);
          param_3[2] = local_1438;
          param_3[3] = uStack_1434;
          return local_142c;
        }
      }
      iVar8 = 0x16;
      iVar15 = 6;
LAB_002fc6d2:
      if (param_3[1] == 0) {
        iVar8 = iVar15;
      }
      FUN_002f8590(param_1,iVar8,param_3);
      iVar8 = (int)param_2 - *(int *)(param_1 + 0x4c);
      iVar13 = iVar8 + 1;
      bVar18 = true;
      do {
        local_1428[0] = (uint *)0x0;
        if (iVar15 == 6) {
          uVar6 = FUN_002f8e88(param_1,param_2,param_3,local_1428);
          uVar6 = FUN_002fbe74(param_1,uVar6,iVar13);
          uVar6 = FUN_002fbfc0(param_1,uVar6,local_1428[0],6,iVar13);
          uVar7 = *local_1428[0] | 0x40;
          *local_1428[0] = uVar7;
        }
        else {
          if (*param_2 != 0x2d) {
            FUN_002f8408(*(undefined4 *)(param_1 + 0x3c),*(undefined4 *)(param_1 + 0x58),
                         "icvYMLParseValue","Block sequence elements must be preceded with \'-\'",
                         0x53d);
          }
          local_1428[0] = (uint *)FUN_002de74c(param_3[2],0);
          uVar6 = FUN_002fbe74(param_1,param_2 + 1,iVar13);
          uVar6 = FUN_002fbfc0(param_1,uVar6,local_1428[0],5,iVar13);
          uVar7 = *local_1428[0];
        }
        if (4 < (uVar7 & 7)) {
          bVar18 = false;
        }
        param_2 = (byte *)FUN_002fbe74(param_1,uVar6,0);
        iVar9 = (int)param_2 - *(int *)(param_1 + 0x4c);
        if (iVar8 != iVar9) {
          if (iVar9 <= iVar8) break;
          FUN_002f8408(*(undefined4 *)(param_1 + 0x3c),*(undefined4 *)(param_1 + 0x58),
                       "icvYMLParseValue","Incorrect indentation",0x54e);
        }
        iVar9 = memcmp(param_2,"...",3);
      } while (iVar9 != 0);
      uVar7 = 0;
      if (bVar18) {
        uVar7 = 0x100;
      }
      *(uint *)param_3[2] = uVar7 | *(uint *)param_3[2];
      return param_2;
    }
    if ((uVar10 & 0xfd) == 0) {
      uVar10 = 1;
    }
    else {
      uVar10 = 0;
    }
LAB_002fc0bc:
    local_142c = param_2 + uVar10;
    bVar1 = param_2[uVar10];
    while (iVar8 = (int)(char)bVar1, (iVar8 - 0x30U & 0xff) < 10) {
      local_142c = local_142c + 1;
      bVar1 = *local_142c;
    }
    if (iVar8 == 0x65 || iVar8 == 0x2e) {
LAB_002fc1bc:
      uVar6 = FUN_002f8448(param_1,param_2,&local_142c);
      *(ulonglong *)(param_3 + 2) = CONCAT44(extraout_s1,uVar6);
      *param_3 = 2;
      if (param_2 != local_142c && local_142c != (byte *)0x0) {
        return local_142c;
      }
      goto LAB_002fc1dc;
    }
  }
  else {
    param_2[1] = 0;
    if ((int)local_142c - (int)pbVar12 != 3) {
      if ((int)local_142c - (int)pbVar12 != 5) goto LAB_002fc38e;
      if (unaff_r9 != 0) goto LAB_002fc3b8;
      iVar8 = memcmp(pbVar12,"float",5);
      if (iVar8 == 0) {
        unaff_r9 = 2;
        goto LAB_002fc184;
      }
      goto LAB_002fc3a2;
    }
    if (unaff_r9 != 0) goto LAB_002fc3b8;
    iVar8 = memcmp(pbVar12,&DAT_0040cd78,3);
    if (iVar8 == 0) {
      unaff_r9 = 3;
    }
    else {
      iVar8 = memcmp(pbVar12,"int",3);
      if (iVar8 == 0) {
        unaff_r9 = 1;
      }
      else {
        iVar8 = memcmp(pbVar12,&DAT_0040cd7c,3);
        if (iVar8 == 0) {
          unaff_r9 = 5;
        }
        else {
          iVar8 = memcmp(pbVar12,"map",3);
          if (iVar8 != 0) goto LAB_002fc3a2;
          unaff_r9 = 6;
        }
      }
    }
LAB_002fc184:
    *local_142c = bVar1;
    param_2 = (byte *)FUN_002fbe74(param_1,local_142c,param_5);
    uVar7 = (uint)(char)*param_2;
    if (unaff_r9 == 3) {
      if (uVar7 == 0x22 || uVar7 == 0x27) goto LAB_002fbffe;
      local_142c = param_2 + -1;
      if (param_4 == 0) goto LAB_002fc05e;
      goto LAB_002fc50c;
    }
    if (unaff_r9 != 1) {
      if (unaff_r9 != 2) goto LAB_002fbffe;
      goto LAB_002fc1bc;
    }
  }
  uVar7 = strtol((char *)param_2,(char **)&local_142c,0);
  param_3[2] = uVar7;
  *param_3 = 1;
  if (param_2 != local_142c && local_142c != (byte *)0x0) {
    return local_142c;
  }
LAB_002fc1dc:
  FUN_002f8408(*(undefined4 *)(param_1 + 0x3c),*(undefined4 *)(param_1 + 0x58),"icvYMLParseValue",
               "Invalid numeric value (inconsistent explicit type specification?)",0x487);
  return local_142c;
LAB_002fc590:
  if (param_2 != local_142c) goto LAB_002fc52e;
  bVar18 = true;
  goto LAB_002fc08a;
}

