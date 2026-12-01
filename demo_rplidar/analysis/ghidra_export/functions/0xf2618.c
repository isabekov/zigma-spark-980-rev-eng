
void FUN_000f2618(void)

{
  uint uVar1;
  int iVar2;
  _List_node_base *p_Var3;
  ostream *poVar4;
  int iVar5;
  code *pcVar6;
  int *piVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  pthread_mutex_t *ppVar11;
  int *piVar12;
  int iVar13;
  int iVar14;
  bool bVar15;
  bool bVar16;
  float fVar17;
  undefined4 local_54;
  code *local_50;
  undefined4 local_4c;
  undefined4 auStack_48 [5];
  
  prctl(0xf,"adb_serial",0,0,0);
  iVar14 = 0;
  do {
    while( true ) {
      iVar13 = iVar14;
      if (*(int *)(DAT_004a5d3c + 0xf4) == 2) {
        iVar13 = iVar14 + 1;
        printf("communication restart #%d",iVar14);
        iVar14 = DAT_004a5d3c;
        ppVar11 = (pthread_mutex_t *)((pthread_mutex_t *)(DAT_004a5d3c + 8));
        FUN_000f38a0((pthread_mutex_t *)(ppVar11));
        puVar10 = (undefined4 *)((undefined4 *)(iVar14 + 200));
        puVar8 = (undefined4 *)((undefined4 *)*puVar10);
        if (puVar8 != puVar10) {
          do {
            if ((int *)puVar8[2] != (int *)0x0) {
              (**(code **)(*(int *)puVar8[2] + 4))();
            }
            puVar8 = (undefined4 *)((undefined4 *)*puVar8);
          } while (puVar10 != puVar8);
          puVar8 = (undefined4 *)(*(undefined4 **)(iVar14 + 200));
          while (puVar10 != puVar8) {
            puVar9 = (undefined4 *)((undefined4 *)*puVar8);
            operator_delete(puVar8);
            puVar8 = (undefined4 *)(puVar9);
          }
        }
        *(undefined4 **)(iVar14 + 200) = (undefined4 *)(puVar10);
        *(undefined4 **)(iVar14 + 0xcc) = (undefined4 *)(puVar10);
        *(undefined4 *)(iVar14 + 0xd0) = 0;
        FUN_000f38d8((pthread_mutex_t *)(ppVar11));
        FUN_000f3788((undefined4 *)((undefined4 *)(DAT_004a5d3c + 0xdc)));
        fVar17 = FUN_000a2ae0();
        piVar7 = (int *)(operator_new(0x18));
        FUN_000f72d0((undefined4)((fVar17 / 2000.0) * 5.0),(undefined4)(0x3dcccccd),(undefined4 *)(piVar7),(undefined4)(1));
        *(undefined4 *)(DAT_004a5d3c + 0xf4) = 1;
        uVar1 = FUN_0004c884();
        iVar2 = FUN_0004bc04();
        iVar5 = DAT_004a5d3c;
        bVar16 = SBORROW4(uVar1,1);
        iVar14 = uVar1 - 1;
        bVar15 = uVar1 != 1;
        if (bVar15) {
          bVar16 = SBORROW4(iVar2,0x45);
          iVar14 = iVar2 + -0x45;
        }
        if ((bVar15 && iVar2 != 0x45) && iVar14 < 0 == bVar16) {
          uVar1 = 1;
        }
        if ((!bVar15 || iVar2 == 0x45) || iVar14 < 0 != bVar16) {
          uVar1 = 0;
        }
        iVar14 = *(int *)(DAT_004a5d3c + 0xd0);
        if (iVar14 < 0x29) {
          uVar1 = 0;
        }
        else {
          uVar1 = uVar1 & 1;
        }
        if (uVar1 != 0) {
          ppVar11 = (pthread_mutex_t *)((pthread_mutex_t *)(DAT_004a5d3c + 8));
          FUN_000f38a0((pthread_mutex_t *)(ppVar11));
          puVar10 = (undefined4 *)((undefined4 *)(iVar5 + 200));
          puVar8 = (undefined4 *)((undefined4 *)*puVar10);
          if (puVar8 != puVar10) {
            do {
              if ((int *)puVar8[2] != (int *)0x0) {
                (**(code **)(*(int *)puVar8[2] + 4))();
              }
              puVar8 = (undefined4 *)((undefined4 *)*puVar8);
            } while (puVar10 != puVar8);
            puVar8 = (undefined4 *)(*(undefined4 **)(iVar5 + 200));
            while (puVar8 != puVar10) {
              puVar9 = (undefined4 *)((undefined4 *)*puVar8);
              operator_delete(puVar8);
              puVar8 = (undefined4 *)(puVar9);
            }
          }
          *(undefined4 **)(iVar5 + 200) = (undefined4 *)(puVar10);
          *(undefined4 *)(iVar5 + 0xd0) = 0;
          *(undefined4 **)(iVar5 + 0xcc) = (undefined4 *)(puVar10);
          FUN_000f38d8((pthread_mutex_t *)(ppVar11));
          iVar5 = FUN_0004bc04();
          ceres_24f8a8((undefined4 *)(auStack_48),
                       (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/adebug/comm/communication.cpp")
                       ,(undefined4)(0x150));
          poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_48)));
          std____ostream_insert_char_std__char_traits_char
                    (poVar4,"clear adebug object buffer, size=",0x21);
          poVar4 = (ostream *)((ostream *)std__ostream__operator(poVar4,iVar14));
          std____ostream_insert_char_std__char_traits_char(poVar4,", rss=",6);
          poVar4 = (ostream *)((ostream *)std__ostream__operator(poVar4,iVar2));
          std____ostream_insert_char_std__char_traits_char(poVar4,"->",2);
          std__ostream__operator(poVar4,iVar5);
          ceres_24ff84((undefined4 *)(auStack_48));
        }
        iVar14 = DAT_004a5d48 + 1;
        DAT_004a5d44 = DAT_004a5d44 + 1;
        if (100 < iVar14) {
          iVar14 = DAT_004a5d48 + -99;
        }
        DAT_004a5d48 = iVar14;
        if (iVar14 == 1) {
          local_4c = 0;
          local_50 = (undefined1 *)(FUN_002501f4 + 1);
          ceres_24f7da((undefined4 *)(auStack_48),
                       (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/adebug/comm/communication.cpp")
                       ,(undefined4)(0x153),(undefined4)(0),(undefined4)(DAT_004a5d44),(undefined4)(FUN_002501f4 + 1),(undefined4)(0));
          poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_48)));
          std____ostream_insert_char_std__char_traits_char
                    (poVar4,"adebug object buffer, size=",0x1b);
          poVar4 = (ostream *)(std__ostream___M_insert_unsigned_long((ulong)poVar4));
          std____ostream_insert_char_std__char_traits_char(poVar4,"rss=",4);
          iVar14 = FUN_0004bc04();
          std__ostream__operator(poVar4,iVar14);
          ceres_24ff84((undefined4 *)(auStack_48));
        }
        iVar14 = DAT_004a5d3c;
        ppVar11 = (pthread_mutex_t *)((pthread_mutex_t *)(DAT_004a5d3c + 8));
        FUN_000f38a0((pthread_mutex_t *)(ppVar11));
        if ((*(int *)(iVar14 + 0xd4) < 0) || (*(int *)(iVar14 + 0xd4) != *(int *)(iVar14 + 0xd0))) {
          p_Var3 = (_List_node_base *)(operator_new(0xc));
          *(int **)(p_Var3 + 8) = (int *)(piVar7);
          std____detail___List_node_base___M_hook(p_Var3);
          *(int *)(iVar14 + 0xd0) = *(int *)(iVar14 + 0xd0) + 1;
          FUN_000f3854((int)(iVar14 + 0x78));
          FUN_000f38d8((pthread_mutex_t *)(ppVar11));
        }
        else {
          FUN_000f38d8((pthread_mutex_t *)(ppVar11));
          *(int *)(DAT_004a5d3c + 0xe8) = *(int *)(DAT_004a5d3c + 0xe8) + 1;
          FUN_000f30cc();
          (**(code **)(*piVar7 + 4))(piVar7);
        }
      }
      iVar5 = DAT_004a5d3c;
      ppVar11 = (pthread_mutex_t *)((pthread_mutex_t *)(DAT_004a5d3c + 8));
      FUN_000f38a0((pthread_mutex_t *)(ppVar11));
      puVar10 = (undefined4 *)(*(undefined4 **)(iVar5 + 200));
      iVar14 = iVar13;
      if (puVar10 != (undefined4 *)(iVar5 + 200)) break;
      FUN_000f38d8((pthread_mutex_t *)(ppVar11));
LAB_000f26e0:
      FUN_000f3958((int)(10));
    }
    piVar7 = (int *)((int *)puVar10[2]);
    *(int *)(iVar5 + 0xd0) = *(int *)(iVar5 + 0xd0) + -1;
    std____detail___List_node_base___M_unhook();
    operator_delete(puVar10);
    FUN_000f3854((int)(iVar5 + 0x28));
    FUN_000f38d8((pthread_mutex_t *)(ppVar11));
    iVar13 = DAT_004a5d3c;
    if (piVar7 == (int *)0x0) goto LAB_000f26e0;
    piVar12 = (int *)(*(int **)(DAT_004a5d3c + 0xd8));
    local_54 = (**(code **)(*piVar7 + 0x10))(piVar7);
    pcVar6 = (undefined1 *)(*(code **)(*piVar12 + 0xc));
    if (pcVar6 == MHStream_vf03 + 1) {
      FUN_000f3794((int *)((int *)(DAT_004a5d3c + 0xdc)),(int)((int)&local_54),(uint)(4));
    }
    else {
      (*pcVar6)(piVar12,&local_54);
    }
    (**(code **)(*piVar7 + 8))(piVar7,*(undefined4 *)(iVar13 + 0xd8));
    (**(code **)(*piVar7 + 4))(piVar7);
  } while( true );
}

