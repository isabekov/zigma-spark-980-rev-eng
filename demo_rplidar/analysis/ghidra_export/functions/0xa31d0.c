
void FUN_000a31d0(undefined4 param_1,undefined4 *param_2,int param_3,undefined2 *param_4)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  ostream *poVar8;
  undefined2 *puVar9;
  undefined2 *puVar10;
  undefined4 uVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float local_38;
  float local_34;
  undefined4 auStack_30 [2];
  
  if (param_3 < 0x2e) {
    fVar12 = FUN_000a2ae0();
    fVar12 = fVar12 / 2000.0 + 0.05;
    if (0 < param_3) {
      puVar9 = (undefined2 *)(param_4);
      do {
        puVar10 = (undefined2 *)(puVar9 + 0x18);
        fVar13 = atan2f(BITCAST(float, param_2[4]) - BITCAST(float, param_2[2]),BITCAST(float, param_2[3]) - BITCAST(float, param_2[1]))
        ;
        sincosf(fVar13,&local_34,&local_38);
        fVar16 = BITCAST(float, param_2[3]);
        fVar15 = BITCAST(float, param_2[4]);
        fVar18 = BITCAST(float, param_2[1]);
        fVar17 = BITCAST(float, param_2[2]);
        fVar19 = (local_38 + local_34) * fVar12;
        fVar13 = (local_34 - local_38) * fVar12;
        fVar14 = (local_38 - local_34) * fVar12;
        uVar11 = *param_2;
        uVar1 = (undefined2)(int)((fVar19 + fVar16) * 100.0);
        uVar6 = (undefined2)(int)((fVar19 + fVar15) * 100.0);
        *puVar9 = uVar1;
        puVar9[0x14] = uVar1;
        uVar1 = (undefined2)(int)((fVar18 - fVar19) * 100.0);
        uVar7 = (undefined2)(int)((fVar13 + fVar15) * 100.0);
        uVar2 = (undefined2)(int)((fVar14 + fVar16) * 100.0);
        uVar3 = (undefined2)(int)((fVar17 - fVar19) * 100.0);
        uVar4 = (undefined2)(int)((fVar17 - fVar13) * 100.0);
        uVar5 = (undefined2)(int)((fVar18 - fVar14) * 100.0);
        *(undefined4 *)(puVar9 + 4) = uVar11;
        *(undefined4 *)(puVar9 + 10) = uVar11;
        *(undefined4 *)(puVar9 + 0x10) = uVar11;
        *(undefined4 *)(puVar9 + 0x16) = uVar11;
        puVar9[3] = uVar6;
        puVar9[7] = uVar6;
        puVar9[8] = uVar1;
        puVar9[0xc] = uVar1;
        puVar9[0xf] = uVar3;
        puVar9[0x13] = uVar3;
        puVar9[1] = uVar7;
        puVar9[0x15] = uVar7;
        puVar9[2] = uVar2;
        puVar9[6] = uVar2;
        puVar9[9] = uVar4;
        puVar9[0xd] = uVar4;
        puVar9[0xe] = uVar5;
        puVar9[0x12] = uVar5;
        puVar9 = (undefined2 *)(puVar10);
        param_2 = (undefined4 *)(param_2 + 5);
      } while (puVar10 != param_4 + param_3 * 0x18);
      return;
    }
  }
  else {
    ceres_24f8a8((undefined4 *)(auStack_30),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/virtual_wall/virtual_wall.cpp")
                 ,(undefined4)(0xb4));
    poVar8 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_30)));
    std____ostream_insert_char_std__char_traits_char(poVar8,"count exceed",0xc);
    ceres_24ff84((undefined4 *)(auStack_30));
  }
  return;
}

