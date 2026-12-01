// rea decompile_all
// name: FUN_002ffc48
// address: 0x2ffc48
// body: available
// range: 0x2ffc48-0x2ffe45 inclusive
// range: 0x2ffe56-0x3000df inclusive
// range: 0x300100-0x3002b5 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_002ffc48(int *param_1,int param_2,int param_3,int param_4,undefined4 param_5)

{
  undefined1 **ppuVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 uVar5;
  undefined2 uVar6;
  undefined1 *puVar7;
  float fVar8;
  uint uVar9;
  int iVar10;
  uint *puVar11;
  undefined1 *puVar12;
  uint uVar13;
  int iVar14;
  undefined1 **ppuVar15;
  undefined4 uVar16;
  char *pcVar17;
  bool bVar18;
  uint in_fpscr;
  int iVar19;
  double dVar20;
  double *local_52c;
  undefined1 *local_508;
  int local_4f0;
  undefined2 local_4ec;
  int local_4e4;
  int local_4e0;
  undefined1 **local_4dc;
  undefined1 *local_4d8;
  undefined1 *local_4d4 [4];
  int *local_4c4;
  int local_4c0;
  int local_4bc [4];
  int *local_4ac;
  int local_4a8;
  int local_4a4 [4];
  undefined1 *local_494 [2];
  undefined1 auStack_48c [100];
  undefined1 auStack_428 [12];
  undefined1 auStack_41c [1016];
  
  if (param_1 == (int *)0x0) {
    uVar16 = 0xffffffe5;
  }
  else {
    if (*param_1 == 0x4c4d4159) goto LAB_002ffce8;
    uVar16 = 0xfffffffb;
  }
  FUN_002f8620(&local_4c4,"Invalid pointer to file storage");
  FUN_002f8620(&local_4ac,"cvReadRawDataSlice");
  FUN_002f8620(local_494,
               "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/persistence.cpp"
              );
  FUN_002bfcc8(auStack_428,uVar16,&local_4c4,&local_4ac,local_494,0xcbb);
  FUN_002c01e0(auStack_428);
  FUN_002bfaa0(auStack_428);
  if (local_494[0] != auStack_48c) {
    operator_delete(local_494[0]);
  }
  if (local_4ac != local_4a4) {
    operator_delete(local_4ac);
  }
  if (local_4c4 != local_4bc) {
    operator_delete(local_4c4);
  }
LAB_002ffce8:
  if (param_4 == 0 || param_2 == 0) {
    FUN_002f8620(&local_4c4,"Null pointer to reader or destination array");
    FUN_002f8620(&local_4ac,"cvReadRawDataSlice");
    FUN_002f8620(local_494,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/persistence.cpp"
                );
    FUN_002bfcc8(auStack_428,0xffffffe5,&local_4c4,&local_4ac,local_494,0xcbe);
    FUN_002c01e0(auStack_428);
    FUN_002bfaa0(auStack_428);
    if (local_494[0] != auStack_48c) {
      operator_delete(local_494[0]);
    }
    if (local_4ac != local_4a4) {
      operator_delete(local_4ac);
    }
    if (local_4c4 != local_4bc) {
      operator_delete(local_4c4);
    }
  }
  if (param_3 != 1 && *(int *)(param_2 + 4) == 0) {
    FUN_002f8620(&local_4c4,"The readed sequence is a scalar, thus len must be 1");
    FUN_002f8620(&local_4ac,"cvReadRawDataSlice");
    FUN_002f8620(local_494,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/persistence.cpp"
                );
    FUN_002bfcc8(auStack_428,0xffffff37,&local_4c4,&local_4ac,local_494,0xcc1);
    FUN_002c01e0(auStack_428);
    FUN_002bfaa0(auStack_428);
    if (local_494[0] != auStack_48c) {
      operator_delete(local_494[0]);
    }
    if (local_4ac != local_4a4) {
      operator_delete(local_4ac);
    }
    if (local_4c4 != local_4bc) {
      operator_delete(local_4c4);
    }
  }
  iVar14 = 0;
  iVar2 = FUN_002ff638(param_5,auStack_428);
  do {
    do {
    } while (iVar2 < 1);
    local_4ec = 0x8000;
    local_4f0 = 0;
    local_508 = auStack_41c;
    do {
      uVar9 = *(uint *)(local_508 + -8);
      iVar3 = *(int *)(local_508 + -0xc);
      HintPreloadData(local_508);
      iVar10 = ((uVar9 & 0xfff) >> 3) + 1 << (0xba50U >> ((uVar9 & 7) << 1) & 3);
      local_52c = (double *)((-iVar10 & (iVar10 + iVar14) - 1U) + param_4);
      if (0 < iVar3) {
        iVar10 = 0;
        iVar14 = param_3 + -1;
        do {
          puVar11 = *(uint **)(param_2 + 0xc);
          if ((*puVar11 & 7) == 1) {
            fVar8 = (float)puVar11[2];
            uVar5 = SUB41(fVar8,0);
            switch(uVar9) {
            case 0:
              if (((uint)fVar8 & 0xffffff00) == 0) goto LAB_003001f4;
              if ((int)fVar8 < 1) {
                uVar5 = 0;
              }
              else {
                uVar5 = 0xff;
              }
              *(undefined1 *)local_52c = uVar5;
              puVar11 = *(uint **)(param_2 + 0xc);
              local_52c = (double *)((int)local_52c + 1);
              break;
            case 1:
              if (((int)fVar8 + 0x80U & 0xffffff00) != 0) {
                if ((int)fVar8 < 1) {
                  uVar5 = 0x80;
                }
                else {
                  uVar5 = 0x7f;
                }
              }
LAB_003001f4:
              *(undefined1 *)local_52c = uVar5;
              puVar11 = *(uint **)(param_2 + 0xc);
              local_52c = (double *)((int)local_52c + 1);
              break;
            case 2:
switchD_003000de_caseD_2:
              if (((uint)fVar8 & 0xffff0000) == 0) {
                uVar6 = SUB42(fVar8,0);
                goto LAB_00300124;
              }
              uVar6 = 0xffff;
              if ((int)fVar8 < 1) {
                uVar6 = 0;
              }
              *(undefined2 *)local_52c = uVar6;
              local_52c = (double *)((int)local_52c + 2);
              break;
            case 3:
switchD_003000de_caseD_3:
              if (((int)fVar8 + 0x8000U & 0xffff0000) == 0) {
                uVar6 = SUB42(fVar8,0);
              }
              else {
                uVar6 = local_4ec;
                if (0 < (int)fVar8) {
                  uVar6 = 0x7fff;
                }
              }
LAB_00300124:
              *(undefined2 *)local_52c = uVar6;
              local_52c = (double *)((int)local_52c + 2);
              break;
            case 4:
            case 7:
switchD_003000de_caseD_4:
              *(float *)local_52c = fVar8;
              local_52c = (double *)((int)local_52c + 4);
              break;
            case 5:
              fVar8 = (float)VectorSignedToFloat(fVar8,(byte)(in_fpscr >> 0x16) & 3);
              *(float *)local_52c = fVar8;
              local_52c = (double *)((int)local_52c + 4);
              break;
            case 6:
              dVar20 = (double)VectorSignedToFloat(fVar8,(byte)(in_fpscr >> 0x16) & 3);
              *local_52c = dVar20;
              local_52c = local_52c + 1;
              break;
            default:
              goto switchD_002ffe42_default;
            }
            goto LAB_002ffe66;
          }
          if ((*puVar11 & 7) != 2) {
            local_494[0] = (undefined1 *)0x2e;
            local_4dc = local_4d4;
            local_4dc = (undefined1 **)
                        std::__cxx11::string::_M_create((uint *)&local_4dc,(uint)local_494);
            local_4d4[0] = local_494[0];
            ppuVar1 = local_4dc;
            pcVar17 = "The sequence element is not a numerical scalar";
            do {
              ppuVar15 = ppuVar1;
              puVar4 = *(undefined1 **)(pcVar17 + 4);
              puVar7 = *(undefined1 **)(pcVar17 + 8);
              puVar12 = *(undefined1 **)(pcVar17 + 0xc);
              bVar18 = pcVar17 != "ment is not a numerical scalar";
              *ppuVar15 = *(undefined1 **)pcVar17;
              ppuVar15[1] = puVar4;
              ppuVar15[2] = puVar7;
              ppuVar15[3] = puVar12;
              ppuVar1 = ppuVar15 + 4;
              pcVar17 = pcVar17 + 0x10;
            } while (bVar18);
            ppuVar15[4] = (undefined1 *)0x6972656d;
            ppuVar15[5] = (undefined1 *)0x206c6163;
            *(undefined2 *)(ppuVar15 + 7) = 0x7261;
            ppuVar15[6] = (undefined1 *)0x6c616373;
            local_4d8 = local_494[0];
            *(char *)((int)local_4dc + (int)local_494[0]) = '\0';
            local_4e4 = 0x12;
            local_4c4 = (int *)std::__cxx11::string::_M_create((uint *)&local_4c4,(uint)&local_4e4);
            local_4bc[0] = local_4e4;
            *local_4c4 = 0x65527663;
            local_4c4[3] = 0x696c5361;
            local_4c4[1] = 0x61526461;
            local_4c4[2] = 0x74614477;
            *(undefined2 *)(local_4c4 + 4) = 0x6563;
            local_4c0 = local_4e4;
            *(char *)((int)local_4c4 + local_4e4) = '\0';
            local_4e0 = 0x66;
            local_4ac = local_4a4;
            local_4ac = (int *)std::__cxx11::string::_M_create((uint *)&local_4ac,(uint)&local_4e0);
            local_4a4[0] = local_4e0;
            memcpy(local_4ac,
                   "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/persistence.cpp"
                   ,0x66);
            local_4a8 = local_4e0;
            *(undefined1 *)((int)local_4ac + local_4e0) = 0;
            FUN_002bfcc8(local_494,0xfffffffe,&local_4dc,&local_4c4,&local_4ac,0xd33);
            FUN_002c01e0(local_494);
            FUN_002bfaa0(local_494);
            if (local_4ac != local_4a4) {
              operator_delete(local_4ac);
            }
            if (local_4c4 != local_4bc) {
              operator_delete(local_4c4);
            }
            if (local_4dc != local_4d4) {
              operator_delete(local_4dc);
            }
            uVar13 = *(int *)(param_2 + 0xc) + 0x10;
            *(uint *)(param_2 + 0xc) = uVar13;
            if (*(uint *)(param_2 + 0x14) <= uVar13) goto LAB_00300024;
            goto joined_r0x00300034;
          }
          dVar20 = *(double *)(puVar11 + 2);
          switch(uVar9) {
          case 0:
            uVar13 = VectorFloatToSigned(dVar20,(byte)(in_fpscr >> 0x16) & 3);
            if ((uVar13 & 0xffffff00) == 0) {
              uVar5 = (undefined1)uVar13;
            }
            else if ((int)uVar13 < 1) {
              uVar5 = 0;
            }
            else {
              uVar5 = 0xff;
            }
            goto LAB_0030018e;
          case 1:
            iVar19 = VectorFloatToSigned(dVar20,(byte)(in_fpscr >> 0x16) & 3);
            if ((iVar19 + 0x80U & 0xffffff00) == 0) {
              uVar5 = (undefined1)iVar19;
            }
            else if (iVar19 < 1) {
              uVar5 = 0x80;
            }
            else {
              uVar5 = 0x7f;
            }
LAB_0030018e:
            *(undefined1 *)local_52c = uVar5;
            puVar11 = *(uint **)(param_2 + 0xc);
            local_52c = (double *)((int)local_52c + 1);
            break;
          case 2:
            fVar8 = (float)VectorFloatToSigned(dVar20,(byte)(in_fpscr >> 0x16) & 3);
            goto switchD_003000de_caseD_2;
          case 3:
            fVar8 = (float)VectorFloatToSigned(dVar20,(byte)(in_fpscr >> 0x16) & 3);
            goto switchD_003000de_caseD_3;
          case 4:
          case 7:
            fVar8 = (float)VectorFloatToSigned(dVar20,(byte)(in_fpscr >> 0x16) & 3);
            goto switchD_003000de_caseD_4;
          case 5:
            *(float *)local_52c = (float)dVar20;
            local_52c = (double *)((int)local_52c + 4);
            break;
          case 6:
            *local_52c = dVar20;
            local_52c = local_52c + 1;
            break;
          default:
            goto switchD_002ffe42_default;
          }
LAB_002ffe66:
          *(uint **)(param_2 + 0xc) = puVar11 + 4;
          if (*(uint **)(param_2 + 0x14) <= puVar11 + 4) {
LAB_00300024:
            FUN_002db6e0(param_2,1);
          }
joined_r0x00300034:
          if (iVar10 == iVar14) {
            if ((iVar3 + -1 != iVar10) || (iVar2 + -1 != local_4f0)) {
              FUN_002f8620(&local_4dc,"The sequence slice does not fit an integer number of records"
                          );
              FUN_002f8620(&local_4c4,"cvReadRawDataSlice");
              FUN_002f8620(&local_4ac,
                           "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/persistence.cpp"
                          );
              FUN_002bfcc8(local_494,0xffffff37,&local_4dc,&local_4c4,&local_4ac,0xd41);
              FUN_002c01e0(local_494);
              FUN_002bfaa0(local_494);
              if (local_4ac != local_4a4) {
                operator_delete(local_4ac);
              }
              if (local_4c4 != local_4bc) {
                operator_delete(local_4c4);
              }
              if (local_4dc != local_4d4) {
                operator_delete(local_4dc);
              }
            }
            if (*(int *)(param_2 + 4) == 0) {
              *(int *)(param_2 + 0xc) = *(int *)(param_2 + 0xc) + -0x10;
            }
switchD_002ffe42_default:
            return;
          }
          param_3 = param_3 + -1;
          iVar10 = iVar10 + 1;
        } while (iVar3 != iVar10);
      }
      iVar14 = (int)local_52c - param_4;
      local_4f0 = local_4f0 + 1;
      local_508 = local_508 + 8;
    } while (iVar2 != local_4f0);
  } while( true );
}

