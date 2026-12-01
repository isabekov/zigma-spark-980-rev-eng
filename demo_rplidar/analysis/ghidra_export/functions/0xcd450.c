
void FUN_000cd450(int *param_1,int param_2)

{
  ostream *poVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 auStack_48 [2];
  undefined4 *local_40;
  undefined4 *local_3c;
  undefined4 *local_38;
  undefined4 *local_34;
  int local_30;
  undefined4 local_2c;
  
  local_40 = (undefined4 *)((undefined4 *)0x0);
  local_3c = (undefined4 *)((undefined4 *)0x0);
  local_38 = (undefined4 *)((undefined4 *)0x0);
  if (0 < param_2) {
    iVar4 = 0;
    do {
      iVar5 = iVar4 * 8;
      local_50 = *(undefined4 *)(*param_1 + iVar5);
      local_4c = ((undefined4 *)(*param_1 + iVar5))[1];
      if (local_3c == local_38) {
        FUN_000ccf14((int *)((int *)&local_40),(undefined4 *)(&local_50));
      }
      else {
        if (local_3c != (undefined4 *)0x0) {
          *local_3c = local_50;
          local_3c[1] = local_4c;
        }
        local_3c = (undefined4 *)(local_3c + 2);
      }
      ceres_24f8a8((undefined4 *)(auStack_48),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/local_planning/dwa_planning.cpp")
                   ,(undefined4)(0xa9));
      poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_48)));
      std____ostream_insert_char_std__char_traits_char(poVar1,"\t\tSet waypoint x: ",0x12);
      poVar1 = (ostream *)(std__ostream___M_insert_double((double)*(float *)(*param_1 + iVar5)));
      std____ostream_insert_char_std__char_traits_char(poVar1,"\ty: ",4);
      poVar1 = (ostream *)(std__ostream___M_insert_double((double)*(float *)(iVar5 + *param_1 + 4)));
      std____ostream_insert_char_std__char_traits_char(poVar1,"\n",1);
      iVar4 = iVar4 + 1;
      ceres_24ff84((undefined4 *)(auStack_48));
    } while (param_2 != iVar4);
  }
  fVar6 = FUN_000a2ae0();
  FUN_000cd148((fVar6 / 2000.0) / 5.0,(int *)((int *)&local_34),(int *)((int *)&local_40));
  puVar3 = (undefined4 *)(local_40);
  local_40 = (undefined4 *)(local_34);
  local_3c = (undefined4 *)((undefined4 *)local_30);
  local_38 = (undefined4 *)((undefined4 *)local_2c);
  local_34 = (undefined4 *)((undefined4 *)0x0);
  local_30 = 0;
  local_2c = 0;
  if ((puVar3 != (undefined4 *)0x0) && (operator_delete(puVar3), local_34 != (undefined4 *)0x0)) {
    operator_delete(local_34);
  }
  (*(int *)&DAT_0048fce4) = (int)local_3c - (int)local_40 >> 3;
  if ((*(int *)&DAT_0048fce4) != 0) {
    iVar4 = 0;
    puVar2 = (undefined4 *)(&DAT_0048f8dc);
    puVar3 = (undefined4 *)(local_40);
    while( true ) {
      iVar4 = iVar4 + 1;
      *puVar2 = *puVar3;
      puVar2[1] = puVar3[1];
      if (iVar4 == (*(int *)&DAT_0048fce4)) break;
      puVar3 = (undefined4 *)(puVar3 + 2);
      puVar2 = (undefined4 *)(puVar2 + 2);
    }
  }
  (*(undefined1 *)&DAT_0048fce8) = 1;
  if (local_40 != (undefined4 *)0x0) {
    operator_delete(local_40);
  }
  return;
}

