
void FUN_000328f0(undefined4 *param_1,int *param_2)

{
  uint *puVar1;
  ostream *poVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint *puVar9;
  uint *puVar10;
  uint *puVar12;
  uint *puVar11;
  int iVar13;
  bool bVar14;
  longlong lStack_38;
  undefined4 auStack_30 [3];
  
  iVar13 = *param_2;
  ceres_24f8a8((undefined4 *)(auStack_30),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc"),(undefined4)(0x14c2)
              );
  poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_30)));
  std____ostream_insert_char_std__char_traits_char(poVar2,"Laser error=",0xc);
  std__ostream__operator(poVar2,iVar13);
  ceres_24ff84((undefined4 *)(auStack_30));
  piVar5 = (int *)(*(int **)*param_1);
  if (iVar13 != 2) {
    if (iVar13 == 3) {
      lStack_38 = FUN_0004be44();
      puVar1 = (uint *)((*(uint **)&DAT_0048e734));
      uVar4 = (uint)((ulonglong)lStack_38 >> 0x20);
      uVar3 = (uint)lStack_38;
      iVar13 = (int)(*(uint **)&DAT_0048e734) - (int)(*(uint **)&DAT_0048e730);
      puVar9 = (uint *)((*(uint **)&DAT_0048e730));
      if (iVar13 >> 5 < 1) {
code_r0x00032e68:
        iVar13 = iVar13 >> 3;
        if (iVar13 == 2) {
code_r0x00032f04:
          uVar6 = puVar9[1] + (uint)(0xfc4df47f < *puVar9);
          bVar14 = uVar4 <= uVar6;
          if (uVar6 == uVar4) {
            bVar14 = uVar3 <= *puVar9 + 62000000;
          }
          if (bVar14) {
            puVar9 = (uint *)(puVar9 + 2);
code_r0x00032f1e:
            uVar6 = puVar9[1] + (uint)(0xfc4df47f < *puVar9);
            bVar14 = uVar4 <= uVar6;
            if (uVar6 == uVar4) {
              bVar14 = uVar3 <= *puVar9 + 62000000;
            }
            if (bVar14) {
              puVar9 = (uint *)((*(uint **)&DAT_0048e734));
              goto code_r0x00032c3e;
            }
          }
          goto code_r0x00032c04;
        }
        if (iVar13 == 3) {
          uVar6 = puVar9[1] + (uint)(0xfc4df47f < *puVar9);
          bVar14 = uVar4 <= uVar6;
          if (uVar6 == uVar4) {
            bVar14 = uVar3 <= *puVar9 + 62000000;
          }
          if (!bVar14) goto code_r0x00032c04;
          puVar9 = (uint *)(puVar9 + 2);
          goto code_r0x00032f04;
        }
        if (iVar13 == 1) goto code_r0x00032f1e;
        puVar9 = (uint *)((*(uint **)&DAT_0048e734));
      }
      else {
        uVar6 = (*(uint **)&DAT_0048e730)[1] + (uint)(0xfc4df47f < *(*(uint **)&DAT_0048e730));
        bVar14 = uVar4 <= uVar6;
        if (uVar6 == uVar4) {
          bVar14 = uVar3 <= *(*(uint **)&DAT_0048e730) + 62000000;
        }
        if (bVar14) {
          uVar6 = (*(uint **)&DAT_0048e730)[3] + (uint)(0xfc4df47f < (*(uint **)&DAT_0048e730)[2]);
          bVar14 = uVar4 <= uVar6;
          if (uVar6 == uVar4) {
            bVar14 = uVar3 <= (*(uint **)&DAT_0048e730)[2] + 62000000;
          }
          if (bVar14) {
            uVar6 = (*(uint **)&DAT_0048e730)[5] + (uint)(0xfc4df47f < (*(uint **)&DAT_0048e730)[4]);
            bVar14 = uVar4 <= uVar6;
            if (uVar6 == uVar4) {
              bVar14 = uVar3 <= (*(uint **)&DAT_0048e730)[4] + 62000000;
            }
            if (bVar14) {
              do {
                puVar10 = (uint *)(puVar9);
                uVar6 = puVar10[7] + (uint)(0xfc4df47f < puVar10[6]);
                bVar14 = uVar4 <= uVar6;
                if (uVar6 == uVar4) {
                  bVar14 = uVar3 <= puVar10[6] + 62000000;
                }
                if (!bVar14) {
                  puVar9 = (uint *)(puVar10 + 6);
                  goto code_r0x00032c04;
                }
                puVar9 = (uint *)(puVar10 + 8);
                if ((*(uint **)&DAT_0048e730) + ((iVar13 >> 5) + 0x7ffffff) * 8 == puVar10) {
                  iVar13 = (int)(*(uint **)&DAT_0048e734) - (int)puVar9;
                  goto code_r0x00032e68;
                }
                uVar6 = puVar10[9] + (uint)(0xfc4df47f < puVar10[8]);
                bVar14 = uVar4 <= uVar6;
                if (uVar6 == uVar4) {
                  bVar14 = uVar3 <= puVar10[8] + 62000000;
                }
                if (!bVar14) goto code_r0x00032c04;
                uVar6 = puVar10[0xb] + (uint)(0xfc4df47f < puVar10[10]);
                bVar14 = uVar4 <= uVar6;
                if (uVar6 == uVar4) {
                  bVar14 = uVar3 <= puVar10[10] + 62000000;
                }
                if (!bVar14) {
                  puVar9 = (uint *)(puVar10 + 10);
                  goto code_r0x00032c04;
                }
                uVar6 = puVar10[0xd] + (uint)(0xfc4df47f < puVar10[0xc]);
                bVar14 = uVar4 <= uVar6;
                if (uVar6 == uVar4) {
                  bVar14 = uVar3 <= puVar10[0xc] + 62000000;
                }
              } while (bVar14);
              puVar9 = (uint *)(puVar10 + 0xc);
            }
            else {
              puVar9 = (uint *)((*(uint **)&DAT_0048e730) + 4);
            }
          }
          else {
            puVar9 = (uint *)((*(uint **)&DAT_0048e730) + 2);
          }
        }
code_r0x00032c04:
        if ((*(uint **)&DAT_0048e734) != puVar9) {
          puVar11 = (uint *)(puVar9 + 2);
          puVar10 = (uint *)(puVar9);
          if ((*(uint **)&DAT_0048e734) != puVar11) {
            do {
              puVar12 = (uint *)(puVar11 + 2);
              uVar6 = *puVar11;
              uVar7 = puVar11[1];
              uVar8 = uVar7 + (0xfc4df47f < uVar6);
              bVar14 = uVar4 <= uVar8;
              if (uVar8 == uVar4) {
                bVar14 = uVar3 <= uVar6 + 62000000;
              }
              puVar10 = (uint *)(puVar9);
              if (bVar14) {
                puVar10 = (uint *)(puVar9 + 2);
                *puVar9 = uVar6;
                puVar9[1] = uVar7;
              }
              puVar9 = (uint *)(puVar10);
              puVar11 = (uint *)(puVar12);
            } while (puVar1 != puVar12);
            if (puVar1 == puVar10) goto code_r0x00032c3e;
          }
          puVar9 = (uint *)(puVar10);
          (*(uint **)&DAT_0048e734) = (uint *)(puVar10);
        }
      }
code_r0x00032c3e:
      if (puVar9 == (*(uint **)&DAT_0048e738)) {
        FUN_0003286c((int *)((int *)&DAT_0048e730),(undefined4 *)((undefined4 *)&lStack_38));
      }
      else {
        if (puVar9 != (uint *)0x0) {
          *(longlong *)puVar9 = lStack_38;
        }
        (*(uint **)&DAT_0048e734) = (uint *)(puVar9 + 2);
      }
      ceres_24f8a8((undefined4 *)(auStack_30),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc"),
                   (undefined4)(0xf2c));
      poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_30)));
      std____ostream_insert_char_std__char_traits_char(poVar2,"laser_data_error ",0x11);
      std__ostream___M_insert_unsigned_long((ulong)poVar2);
      ceres_24ff84((undefined4 *)(auStack_30));
      zlog_logl_18ec7c((int)(3),(char *)("laser_data_error %d"),(int)(*(uint **)&DAT_0048e734) - (int)(*(uint **)&DAT_0048e730) >> 3);
      if ((uint)((int)(*(uint **)&DAT_0048e734) - (int)(*(uint **)&DAT_0048e730)) < 0x9b0) {
        return;
      }
      (*(uint **)&DAT_0048e734) = (uint *)((*(uint **)&DAT_0048e730));
      iVar13 = 2;
      goto code_r0x00032ae6;
    }
    if (iVar13 != 1) {
      return;
    }
    lStack_38 = FUN_0004be44();
    puVar1 = (uint *)((*(uint **)&DAT_0048e68c));
    uVar4 = (uint)((ulonglong)lStack_38 >> 0x20);
    uVar3 = (uint)lStack_38;
    iVar13 = (int)(*(uint **)&DAT_0048e68c) - (int)(*(uint **)&DAT_0048e688);
    puVar9 = (uint *)((*(uint **)&DAT_0048e688));
    if (iVar13 >> 5 < 1) {
code_r0x00032e4e:
      iVar13 = iVar13 >> 3;
      if (iVar13 == 2) {
code_r0x00032f58:
        uVar6 = puVar9[1] + (uint)(0xff67697f < *puVar9);
        bVar14 = uVar4 <= uVar6;
        if (uVar6 == uVar4) {
          bVar14 = uVar3 <= *puVar9 + 10000000;
        }
        if (bVar14) {
          puVar9 = (uint *)(puVar9 + 2);
code_r0x00032f76:
          uVar6 = puVar9[1] + (uint)(0xff67697f < *puVar9);
          bVar14 = uVar4 <= uVar6;
          if (uVar6 == uVar4) {
            bVar14 = uVar3 <= *puVar9 + 10000000;
          }
          if (bVar14) {
            puVar9 = (uint *)((*(uint **)&DAT_0048e68c));
            goto code_r0x00032a5c;
          }
        }
        goto code_r0x00032a1c;
      }
      if (iVar13 == 3) {
        uVar6 = puVar9[1] + (uint)(0xff67697f < *puVar9);
        bVar14 = uVar4 <= uVar6;
        if (uVar6 == uVar4) {
          bVar14 = uVar3 <= *puVar9 + 10000000;
        }
        if (!bVar14) goto code_r0x00032a1c;
        puVar9 = (uint *)(puVar9 + 2);
        goto code_r0x00032f58;
      }
      if (iVar13 == 1) goto code_r0x00032f76;
      puVar9 = (uint *)((*(uint **)&DAT_0048e68c));
    }
    else {
      uVar6 = (*(uint **)&DAT_0048e688)[1] + (uint)(0xff67697f < *(*(uint **)&DAT_0048e688));
      bVar14 = uVar4 <= uVar6;
      if (uVar6 == uVar4) {
        bVar14 = uVar3 <= *(*(uint **)&DAT_0048e688) + 10000000;
      }
      if (bVar14) {
        uVar6 = (*(uint **)&DAT_0048e688)[3] + (uint)(0xff67697f < (*(uint **)&DAT_0048e688)[2]);
        bVar14 = uVar4 <= uVar6;
        if (uVar6 == uVar4) {
          bVar14 = uVar3 <= (*(uint **)&DAT_0048e688)[2] + 10000000;
        }
        if (bVar14) {
          uVar6 = (*(uint **)&DAT_0048e688)[5] + (uint)(0xff67697f < (*(uint **)&DAT_0048e688)[4]);
          bVar14 = uVar4 <= uVar6;
          if (uVar6 == uVar4) {
            bVar14 = uVar3 <= (*(uint **)&DAT_0048e688)[4] + 10000000;
          }
          if (bVar14) {
            do {
              puVar10 = (uint *)(puVar9);
              uVar6 = puVar10[7] + (uint)(0xff67697f < puVar10[6]);
              bVar14 = uVar4 <= uVar6;
              if (uVar6 == uVar4) {
                bVar14 = uVar3 <= puVar10[6] + 10000000;
              }
              if (!bVar14) {
                puVar9 = (uint *)(puVar10 + 6);
                goto code_r0x00032a1c;
              }
              puVar9 = (uint *)(puVar10 + 8);
              if ((*(uint **)&DAT_0048e688) + ((iVar13 >> 5) + 0x7ffffff) * 8 == puVar10) {
                iVar13 = (int)(*(uint **)&DAT_0048e68c) - (int)puVar9;
                goto code_r0x00032e4e;
              }
              uVar6 = puVar10[9] + (uint)(0xff67697f < puVar10[8]);
              bVar14 = uVar4 <= uVar6;
              if (uVar6 == uVar4) {
                bVar14 = uVar3 <= puVar10[8] + 10000000;
              }
              if (!bVar14) goto code_r0x00032a1c;
              uVar6 = puVar10[0xb] + (uint)(0xff67697f < puVar10[10]);
              bVar14 = uVar4 <= uVar6;
              if (uVar6 == uVar4) {
                bVar14 = uVar3 <= puVar10[10] + 10000000;
              }
              if (!bVar14) {
                puVar9 = (uint *)(puVar10 + 10);
                goto code_r0x00032a1c;
              }
              uVar6 = puVar10[0xd] + (uint)(0xff67697f < puVar10[0xc]);
              bVar14 = uVar4 <= uVar6;
              if (uVar6 == uVar4) {
                bVar14 = uVar3 <= puVar10[0xc] + 10000000;
              }
            } while (bVar14);
            puVar9 = (uint *)(puVar10 + 0xc);
          }
          else {
            puVar9 = (uint *)((*(uint **)&DAT_0048e688) + 4);
          }
        }
        else {
          puVar9 = (uint *)((*(uint **)&DAT_0048e688) + 2);
        }
      }
code_r0x00032a1c:
      if ((*(uint **)&DAT_0048e68c) != puVar9) {
        puVar11 = (uint *)(puVar9 + 2);
        puVar10 = (uint *)(puVar9);
        if ((*(uint **)&DAT_0048e68c) != puVar11) {
          do {
            puVar12 = (uint *)(puVar11 + 2);
            uVar7 = *puVar11;
            uVar8 = puVar11[1];
            uVar6 = uVar8 + (0xff67697f < uVar7);
            bVar14 = uVar4 <= uVar6;
            if (uVar6 == uVar4) {
              bVar14 = uVar3 <= uVar7 + 10000000;
            }
            puVar10 = (uint *)(puVar9);
            if (bVar14) {
              puVar10 = (uint *)(puVar9 + 2);
              *puVar9 = uVar7;
              puVar9[1] = uVar8;
            }
            puVar9 = (uint *)(puVar10);
            puVar11 = (uint *)(puVar12);
          } while (puVar1 != puVar12);
          if (puVar1 == puVar10) goto code_r0x00032a5c;
        }
        puVar9 = (uint *)(puVar10);
        (*(uint **)&DAT_0048e68c) = (uint *)(puVar10);
      }
    }
code_r0x00032a5c:
    if ((*(uint **)&DAT_0048e690) == puVar9) {
      FUN_0003286c((int *)((int *)&DAT_0048e688),(undefined4 *)((undefined4 *)&lStack_38));
    }
    else {
      if (puVar9 != (uint *)0x0) {
        *(longlong *)puVar9 = lStack_38;
      }
      (*(uint **)&DAT_0048e68c) = (uint *)(puVar9 + 2);
    }
    ceres_24f8a8((undefined4 *)(auStack_30),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc"),
                 (undefined4)(0xf08));
    poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_30)));
    std____ostream_insert_char_std__char_traits_char(poVar2,"laser_unstable ",0xf);
    std__ostream___M_insert_unsigned_long((ulong)poVar2);
    ceres_24ff84((undefined4 *)(auStack_30));
    zlog_logl_18ec7c((int)(3),(char *)("laser_unstable %d"),(int)(*(uint **)&DAT_0048e68c) - (int)(*(uint **)&DAT_0048e688) >> 3);
    if ((uint)((int)(*(uint **)&DAT_0048e68c) - (int)(*(uint **)&DAT_0048e688)) < 0x90) {
      return;
    }
    (*(uint **)&DAT_0048e68c) = (uint *)((*(uint **)&DAT_0048e688));
    iVar13 = 1;
    goto code_r0x00032ae6;
  }
  lStack_38 = FUN_0004be44();
  puVar1 = (uint *)((*(uint **)&DAT_0048e640));
  uVar4 = (uint)((ulonglong)lStack_38 >> 0x20);
  uVar3 = (uint)lStack_38;
  iVar13 = (int)(*(uint **)&DAT_0048e640) - (int)(*(uint **)&DAT_0048e63c);
  puVar9 = (uint *)((*(uint **)&DAT_0048e63c));
  if (iVar13 >> 5 < 1) {
code_r0x00032e7e:
    iVar13 = iVar13 >> 3;
    if (iVar13 == 2) {
code_r0x00032eac:
      uVar6 = puVar9[1] + (uint)(0xffd2393f < *puVar9);
      bVar14 = uVar4 <= uVar6;
      if (uVar6 == uVar4) {
        bVar14 = uVar3 <= *puVar9 + 3000000;
      }
      if (bVar14) {
        puVar9 = (uint *)(puVar9 + 2);
code_r0x00032eca:
        uVar6 = puVar9[1] + (uint)(0xffd2393f < *puVar9);
        bVar14 = uVar4 <= uVar6;
        if (uVar6 == uVar4) {
          bVar14 = uVar3 <= *puVar9 + 3000000;
        }
        if (bVar14) {
          puVar9 = (uint *)((*(uint **)&DAT_0048e640));
          goto code_r0x00032dc6;
        }
      }
      goto code_r0x00032d88;
    }
    if (iVar13 == 3) {
      uVar6 = puVar9[1] + (uint)(0xffd2393f < *puVar9);
      bVar14 = uVar4 <= uVar6;
      if (uVar6 == uVar4) {
        bVar14 = uVar3 <= *puVar9 + 3000000;
      }
      if (!bVar14) goto code_r0x00032d88;
      puVar9 = (uint *)(puVar9 + 2);
      goto code_r0x00032eac;
    }
    if (iVar13 == 1) goto code_r0x00032eca;
    puVar9 = (uint *)((*(uint **)&DAT_0048e640));
  }
  else {
    uVar6 = (*(uint **)&DAT_0048e63c)[1] + (uint)(0xffd2393f < *(*(uint **)&DAT_0048e63c));
    bVar14 = uVar4 <= uVar6;
    if (uVar6 == uVar4) {
      bVar14 = uVar3 <= *(*(uint **)&DAT_0048e63c) + 3000000;
    }
    if (bVar14) {
      uVar6 = (*(uint **)&DAT_0048e63c)[3] + (uint)(0xffd2393f < (*(uint **)&DAT_0048e63c)[2]);
      bVar14 = uVar4 <= uVar6;
      if (uVar6 == uVar4) {
        bVar14 = uVar3 <= (*(uint **)&DAT_0048e63c)[2] + 3000000;
      }
      if (bVar14) {
        uVar6 = (*(uint **)&DAT_0048e63c)[5] + (uint)(0xffd2393f < (*(uint **)&DAT_0048e63c)[4]);
        bVar14 = uVar4 <= uVar6;
        if (uVar6 == uVar4) {
          bVar14 = uVar3 <= (*(uint **)&DAT_0048e63c)[4] + 3000000;
        }
        if (bVar14) {
          do {
            puVar10 = (uint *)(puVar9);
            uVar6 = puVar10[7] + (uint)(0xffd2393f < puVar10[6]);
            bVar14 = uVar4 <= uVar6;
            if (uVar6 == uVar4) {
              bVar14 = uVar3 <= puVar10[6] + 3000000;
            }
            if (!bVar14) {
              puVar9 = (uint *)(puVar10 + 6);
              goto code_r0x00032d88;
            }
            puVar9 = (uint *)(puVar10 + 8);
            if ((*(uint **)&DAT_0048e63c) + ((iVar13 >> 5) + 0x7ffffff) * 8 == puVar10) {
              iVar13 = (int)(*(uint **)&DAT_0048e640) - (int)puVar9;
              goto code_r0x00032e7e;
            }
            uVar6 = puVar10[9] + (uint)(0xffd2393f < puVar10[8]);
            bVar14 = uVar4 <= uVar6;
            if (uVar6 == uVar4) {
              bVar14 = uVar3 <= puVar10[8] + 3000000;
            }
            if (!bVar14) goto code_r0x00032d88;
            uVar6 = puVar10[0xb] + (uint)(0xffd2393f < puVar10[10]);
            bVar14 = uVar4 <= uVar6;
            if (uVar6 == uVar4) {
              bVar14 = uVar3 <= puVar10[10] + 3000000;
            }
            if (!bVar14) {
              puVar9 = (uint *)(puVar10 + 10);
              goto code_r0x00032d88;
            }
            uVar6 = puVar10[0xd] + (uint)(0xffd2393f < puVar10[0xc]);
            bVar14 = uVar4 <= uVar6;
            if (uVar6 == uVar4) {
              bVar14 = uVar3 <= puVar10[0xc] + 3000000;
            }
          } while (bVar14);
          puVar9 = (uint *)(puVar10 + 0xc);
        }
        else {
          puVar9 = (uint *)((*(uint **)&DAT_0048e63c) + 4);
        }
      }
      else {
        puVar9 = (uint *)((*(uint **)&DAT_0048e63c) + 2);
      }
    }
code_r0x00032d88:
    if ((*(uint **)&DAT_0048e640) != puVar9) {
      puVar11 = (uint *)(puVar9 + 2);
      puVar10 = (uint *)(puVar9);
      if ((*(uint **)&DAT_0048e640) != puVar11) {
        do {
          puVar12 = (uint *)(puVar11 + 2);
          uVar6 = *puVar11;
          uVar7 = puVar11[1];
          uVar8 = uVar7 + (0xffd2393f < uVar6);
          bVar14 = uVar4 <= uVar8;
          if (uVar8 == uVar4) {
            bVar14 = uVar3 <= uVar6 + 3000000;
          }
          puVar10 = (uint *)(puVar9);
          if (bVar14) {
            puVar10 = (uint *)(puVar9 + 2);
            *puVar9 = uVar6;
            puVar9[1] = uVar7;
          }
          puVar9 = (uint *)(puVar10);
          puVar11 = (uint *)(puVar12);
        } while (puVar1 != puVar12);
        if (puVar1 == puVar10) goto code_r0x00032dc6;
      }
      puVar9 = (uint *)(puVar10);
      (*(uint **)&DAT_0048e640) = (uint *)(puVar10);
    }
  }
code_r0x00032dc6:
  if (puVar9 == (*(uint **)&DAT_0048e644)) {
    FUN_0003286c((int *)((int *)&DAT_0048e63c),(undefined4 *)((undefined4 *)&lStack_38));
  }
  else {
    if (puVar9 != (uint *)0x0) {
      *(longlong *)puVar9 = lStack_38;
    }
    (*(uint **)&DAT_0048e640) = (uint *)(puVar9 + 2);
  }
  ceres_24f8a8((undefined4 *)(auStack_30),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc"),(undefined4)(0xf1a))
  ;
  poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_30)));
  std____ostream_insert_char_std__char_traits_char(poVar2,"laser_no_data ",0xe);
  std__ostream___M_insert_unsigned_long((ulong)poVar2);
  ceres_24ff84((undefined4 *)(auStack_30));
  zlog_logl_18ec7c((int)(3),(char *)("laser_no_data %d"),(int)(*(uint **)&DAT_0048e640) - (int)(*(uint **)&DAT_0048e63c) >> 3);
  if ((uint)((int)(*(uint **)&DAT_0048e640) - (int)(*(uint **)&DAT_0048e63c)) < 0x28) {
    return;
  }
  (*(uint **)&DAT_0048e640) = (uint *)((*(uint **)&DAT_0048e63c));
  iVar13 = 5;
code_r0x00032ae6:
  ceres_24f8a8((undefined4 *)(auStack_30),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc"),(undefined4)(0xf4d))
  ;
  poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_30)));
  std____ostream_insert_char_std__char_traits_char(poVar2,"hoslam fire error ",0x12);
  std__ostream__operator(poVar2,iVar13);
  ceres_24ff84((undefined4 *)(auStack_30));
  zlog_logl_18ec7c((int)(3),(char *)("hoslam fire error %d"),iVar13);
  if (piVar5 == (int *)0x0) {
    return;
  }
  (**(code **)(*piVar5 + 0xa0))(piVar5,iVar13);
  return;
}

