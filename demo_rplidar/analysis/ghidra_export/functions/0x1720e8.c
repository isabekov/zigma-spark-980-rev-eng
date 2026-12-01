
undefined4 FUN_001720e8(int param_1,int param_2)

{
  int *piVar1;
  ostream *poVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 auStack_20 [2];
  
  puVar4 = (undefined4 *)(*(undefined4 **)(param_1 + 0x18));
  piVar3 = (int *)(*(int **)(param_1 + 0xc));
  piVar1 = (int *)(*(int **)(param_1 + 0x14));
  do {
    if (piVar3 == *(int **)(param_1 + 0x1c)) {
      uVar5 = 0;
LAB_00172116:
      ceres_24f8a8((undefined4 *)(auStack_20),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/map_file/multiple_maps.cc")
                   ,(undefined4)(0xd7));
      poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_20)));
      std____ostream_insert_char_std__char_traits_char(poVar2,"MultipleMap::member(),id=",0x19);
      poVar2 = (ostream *)(std__ostream___M_insert_unsigned_long((ulong)poVar2));
      std____ostream_insert_char_std__char_traits_char(poVar2,",size=",6);
      poVar2 = (ostream *)(std__ostream___M_insert_unsigned_long((ulong)poVar2));
      std____ostream_insert_char_std__char_traits_char(poVar2,",bret=",6);
      std__ostream___M_insert_bool(SUB41(poVar2,0));
      ceres_24ff84((undefined4 *)(auStack_20));
      return uVar5;
    }
    if (*piVar3 == param_2) {
      uVar5 = 1;
      goto LAB_00172116;
    }
    piVar3 = (int *)(piVar3 + 4);
    if (piVar1 == piVar3) {
      puVar4 = (undefined4 *)(puVar4 + 1);
      piVar3 = (int *)((int *)*puVar4);
      piVar1 = (int *)(piVar3 + 0x80);
    }
  } while( true );
}

