
void FUN_000a33a8(undefined4 param_1,float *param_2,int param_3,undefined2 *param_4)

{
  float *pfVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  ostream *poVar9;
  int iVar10;
  undefined2 *puVar11;
  undefined2 *puVar12;
  int iVar13;
  float *pfVar14;
  float *pfVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float local_60;
  float local_5c;
  float local_58 [5];
  float local_44;
  float local_40;
  float local_3c;
  
  if (param_3 < 0x2e) {
    fVar16 = FUN_000a2ae0();
    fVar16 = fVar16 / 2000.0 + 0.05;
    if (0 < param_3) {
      puVar11 = (undefined2 *)(param_4);
      do {
        iVar13 = 0;
        pfVar14 = (float *)(param_2);
        pfVar15 = (float *)(local_58);
        do {
          iVar13 = iVar13 + 1;
          pfVar1 = (float *)(pfVar14 + 1);
          pfVar14 = (float *)(pfVar14 + 2);
          iVar10 = iVar13;
          if (iVar13 == 4) {
            iVar10 = 0;
          }
          fVar19 = param_2[iVar10 * 2 + 1];
          fVar18 = param_2[iVar10 * 2 + 2];
          fVar17 = atan2f(fVar18 - *pfVar14,fVar19 - *pfVar1);
          sincosf(fVar17,&local_5c,&local_60);
          *pfVar15 = fVar19 + (local_60 - local_5c) * fVar16;
          pfVar15[1] = fVar18 + (local_60 + local_5c) * fVar16;
          pfVar15 = (float *)(pfVar15 + 2);
        } while (iVar13 != 4);
        puVar12 = (undefined2 *)(puVar11 + 0x18);
        uVar2 = (undefined2)(int)(local_58[4] * 100.0);
        uVar7 = (undefined2)(int)(local_44 * 100.0);
        uVar8 = (undefined2)(int)(local_40 * 100.0);
        uVar3 = (undefined2)(int)(local_3c * 100.0);
        fVar17 = *param_2;
        uVar4 = (undefined2)(int)(local_58[0] * 100.0);
        puVar11[8] = uVar2;
        puVar11[0xc] = uVar2;
        uVar2 = (undefined2)(int)(local_58[1] * 100.0);
        uVar5 = (undefined2)(int)(local_58[2] * 100.0);
        uVar6 = (undefined2)(int)(local_58[3] * 100.0);
        *(float *)(puVar11 + 4) = fVar17;
        *(float *)(puVar11 + 10) = fVar17;
        puVar11[3] = uVar6;
        puVar11[7] = uVar6;
        *(float *)(puVar11 + 0x10) = fVar17;
        *(float *)(puVar11 + 0x16) = fVar17;
        puVar11[9] = uVar7;
        puVar11[0xd] = uVar7;
        puVar11[0xe] = uVar8;
        puVar11[0x12] = uVar8;
        puVar11[0xf] = uVar3;
        puVar11[0x13] = uVar3;
        *puVar11 = uVar4;
        puVar11[0x14] = uVar4;
        puVar11[1] = uVar2;
        puVar11[0x15] = uVar2;
        puVar11[2] = uVar5;
        puVar11[6] = uVar5;
        puVar11 = (undefined2 *)(puVar12);
        param_2 = (float *)(param_2 + 9);
      } while (puVar12 != param_4 + param_3 * 0x18);
      return;
    }
  }
  else {
    ceres_24f8a8((undefined4 *)(local_58),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/virtual_wall/virtual_wall.cpp")
                 ,(undefined4)(0xcd));
    poVar9 = (ostream *)((ostream *)ceres_24ffcc((int)((int)local_58)));
    std____ostream_insert_char_std__char_traits_char(poVar9,"count exceed",0xc);
    ceres_24ff84((undefined4 *)(local_58));
  }
  return;
}

