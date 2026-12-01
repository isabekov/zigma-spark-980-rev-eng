
void FUN_0017e178(int param_1,undefined4 *******param_2,undefined4 *param_3)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  ostream *poVar10;
  undefined4 *puVar11;
  undefined4 ******ppppppuVar12;
  undefined4 ******ppppppuVar13;
  undefined4 ******ppppppuVar14;
  undefined4 ******local_e0;
  undefined4 ******local_dc;
  undefined4 auStack_d8 [14];
  undefined4 auStack_a0 [14];
  undefined4 ******local_68;
  int local_64;
  int local_60;
  undefined4 ******local_5c;
  undefined4 ******local_58;
  int local_54;
  int local_50;
  undefined4 ******local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  
  local_68 = (undefined4 ******)((undefined4 ******)0x0);
  local_64 = 0;
  local_60 = 0;
  local_5c = (undefined4 ******)((undefined4 ******)0x0);
  local_58 = (undefined4 ******)((undefined4 ******)0x0);
  local_54 = 0;
  local_50 = 0;
  local_4c = (undefined4 ******)((undefined4 ******)0x0);
  local_48 = 0;
  local_44 = 0;
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  FUN_000ad5cc((undefined4 *)(auStack_d8),(undefined4 *******)(param_2));
  if ((param_2[3] != *(undefined4 *******)(param_1 + 0x74)) ||
     (param_2[2] != *(undefined4 *******)(param_1 + 0x70))) {
    ceres_24f8a8((undefined4 *)(auStack_a0),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/GVD/create_voronoi.cpp"),
                 (undefined4)(0x20c));
    poVar10 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_a0)));
    std__operator(poVar10,"\n\t\trmExtra img size wrong\n");
    ceres_24ff84((undefined4 *)(auStack_a0));
    puVar11 = (undefined4 *)((undefined4 *)__cxa_allocate_exception(4));
    *puVar11 = "\n\t\trmExtra img size wrong\n";
                    /* WARNING: Subroutine does not return */
    __cxa_throw(puVar11,&char_const___typeinfo,0);
  }
  FUN_000ad5cc((undefined4 *)(auStack_a0),(undefined4 *******)(param_2));
  FUN_0017da6c((undefined4)(param_1),(undefined4 *)(auStack_a0),(char *)((char *)0x1),(uint)(0),(byte)(1));
  ppppppuVar12 = (undefined4 ******)(param_2[3]);
  if (ppppppuVar12 != (undefined4 ******)0x0) {
    ppppppuVar13 = (undefined4 ******)(param_2[2]);
    ppppppuVar14 = (undefined4 ******)((undefined4 ******)0x0);
    do {
      if (ppppppuVar13 != (undefined4 ******)0x0) {
        ppppppuVar12 = (undefined4 ******)((undefined4 ******)0x0);
        do {
          while ((local_e0 = (undefined4 ******)(ppppppuVar14), local_dc = (undefined4 ******)(ppppppuVar12),
                 uVar2 = FUN_0017d390((int)(param_1),(int)((int)auStack_a0),(int *)((int *)&local_e0),(int)(1)), uVar2 != 0x7f ||
                 (cVar1 = FUN_0017d750((int)(param_1),(int)((int)auStack_a0),(int *)((int *)&local_e0)), cVar1 == '\x06')))
          {
LAB_0017e20e:
            ppppppuVar13 = (undefined4 ******)(param_2[2]);
            ppppppuVar12 = (undefined4 ******)((undefined4 ******)((int)ppppppuVar12 + 1));
            if (ppppppuVar13 <= ppppppuVar12) goto LAB_0017e378;
          }
          local_60 = (int)local_e0 + 1;
          local_68 = (undefined4 ******)(local_e0);
          local_58 = (undefined4 ******)(local_e0);
          local_50 = (int)local_e0 + -1;
          local_64 = (int)local_dc + 1;
          local_54 = (int)local_dc + -1;
          local_5c = (undefined4 ******)(local_dc);
          local_4c = (undefined4 ******)(local_dc);
          local_48 = local_60;
          local_44 = local_64;
          local_40 = local_60;
          local_3c = local_54;
          local_38 = local_50;
          local_34 = local_54;
          local_30 = local_50;
          local_2c = local_64;
          uVar2 = FUN_0017d390((int)(param_1),(int)((int)auStack_a0),(int *)((int *)&local_68),(int)(1));
          uVar3 = FUN_0017d390((int)(param_1),(int)((int)auStack_a0),(int *)(&local_60),(int)(1));
          uVar4 = FUN_0017d390((int)(param_1),(int)((int)auStack_a0),(int *)((int *)&local_58),(int)(1));
          uVar5 = FUN_0017d390((int)(param_1),(int)((int)auStack_a0),(int *)(&local_50),(int)(1));
          uVar6 = FUN_0017d390((int)(param_1),(int)((int)auStack_a0),(int *)(&local_48),(int)(1));
          uVar7 = FUN_0017d390((int)(param_1),(int)((int)auStack_a0),(int *)(&local_40),(int)(1));
          uVar8 = FUN_0017d390((int)(param_1),(int)((int)auStack_a0),(int *)(&local_38),(int)(1));
          uVar9 = FUN_0017d390((int)(param_1),(int)((int)auStack_a0),(int *)(&local_30),(int)(1));
          if (((((uVar2 != 0x7f || uVar3 != 0x7f) ||
                (uVar8 == 0x7f || (uVar4 == 0x7f || uVar5 == 0x7f))) &&
               ((uVar3 != 0x7f || uVar4 != 0x7f ||
                (uVar9 == 0x7f || (uVar2 == 0x7f || uVar5 == 0x7f))))) &&
              ((uVar4 != 0x7f || uVar5 != 0x7f ||
               (uVar6 == 0x7f || (uVar2 == 0x7f || uVar3 == 0x7f))))) &&
             ((uVar2 != 0x7f || uVar5 != 0x7f || (uVar7 == 0x7f || (uVar3 == 0x7f || uVar4 == 0x7f))
              ))) goto LAB_0017e20e;
          FUN_0017d188((int)(param_1),(int)((int)auStack_d8),(int *)((int *)&local_e0),(uint)(0),(char)('\x01'));
          FUN_0017d188((int)(param_1),(int)((int)auStack_a0),(int *)((int *)&local_e0),(uint)(0),(char)('\x01'));
          ppppppuVar13 = (undefined4 ******)(param_2[2]);
          ppppppuVar12 = (undefined4 ******)((undefined4 ******)((int)ppppppuVar12 + 1));
        } while (ppppppuVar12 < ppppppuVar13);
LAB_0017e378:
        ppppppuVar12 = (undefined4 ******)(param_2[3]);
      }
      ppppppuVar14 = (undefined4 ******)((undefined4 ******)((int)ppppppuVar14 + 1));
    } while (ppppppuVar14 < ppppppuVar12);
  }
  FUN_00050150((int)((int)auStack_a0));
  FUN_0012aa90((undefined4 *)(param_3),(undefined4 *)(auStack_d8));
  FUN_00050150((int)((int)auStack_d8));
  return;
}

