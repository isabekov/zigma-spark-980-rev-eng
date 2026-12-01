
void FUN_00110864(int param_1,int *param_2)

{
  byte bVar1;
  undefined1 uVar2;
  byte bVar3;
  int iVar4;
  ostream *poVar5;
  void *pvVar6;
  void *__src;
  undefined4 uVar7;
  undefined4 *puVar8;
  void *__dest;
  undefined4 *puVar9;
  undefined4 *puVar10;
  int *piVar11;
  undefined4 auStack_48 [2];
  undefined1 *local_40 [2];
  undefined1 auStack_38 [20];
  
  iVar4 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x100));
  if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar4);
  }
  ceres_24f8a8((undefined4 *)(auStack_48),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
               ,(undefined4)(0xd4c));
  poVar5 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_48)));
  std____ostream_insert_char_std__char_traits_char(poVar5,"srci, size=",0xb);
  std__ostream___M_insert_unsigned_long((ulong)poVar5);
  ceres_24ff84((undefined4 *)(auStack_48));
  FUN_000b4118((int *)((int *)(param_1 + 0x54)),(int *)(param_2));
  iVar4 = param_2[9];
  piVar11 = (int *)((int *)(param_1 + 0x84));
  *(int *)(param_1 + 0xa0) = iVar4;
  *(undefined4 *)(param_1 + 0x88) = *(undefined4 *)(param_1 + 0x84);
  *(undefined4 *)(param_1 + 0x94) = *(undefined4 *)(param_1 + 0x90);
  *(int *)(param_1 + 0x9c) = param_1 + iVar4 * 0xc + 0x84;
  do {
    puVar8 = (undefined4 *)((undefined4 *)param_2[4]);
    for (puVar9 = (undefined4 *)((undefined4 *)param_2[3]); puVar9 != puVar8; puVar9 = (undefined4 *)(puVar9 + 9)) {
      while( true ) {
        __src = (void *)(*(void **)(param_1 + 0x54));
        if (*(void **)(param_1 + 0x58) == __src) break;
        iVar4 = *(int *)((int)__src + 0x3b0);
        while (puVar9[1] != iVar4) {
          if (*(void **)(param_1 + 0x58) == (void *)((int)__src + 0x42c)) goto LAB_00110942;
          iVar4 = *(int *)((int)__src + 0x7dc);
          __src = (void *)((void *)((int)__src + 0x42c));
        }
        __dest = (void *)((void *)piVar11[1]);
        if (__dest == (void *)piVar11[2]) {
          FUN_0010f358((int *)(piVar11),(void *)(__src));
        }
        else {
          pvVar6 = (void *)((void *)0x0);
          if (__dest != (void *)0x0) {
            pvVar6 = (void *)(memcpy(__dest,__src,0x42c));
          }
          piVar11[1] = (int)pvVar6 + 0x42c;
        }
        iVar4 = piVar11[1];
        puVar10 = (undefined4 *)(puVar9 + 9);
        *(undefined4 *)(iVar4 + -0x42c) = *puVar9;
        bVar1 = *(byte *)(iVar4 + -0x70);
        bVar3 = (byte)puVar9[3] & 1;
        *(byte *)(iVar4 + -0x70) = bVar1 & 0xfe | bVar3;
        *(byte *)(iVar4 + -0x70) = bVar1 & 0xfc | bVar3 | (byte)((puVar9[4] & 1) << 1);
        uVar2 = *(undefined1 *)(puVar9 + 8);
        *(undefined4 *)(iVar4 + -8) = puVar9[6];
        uVar7 = puVar9[7];
        *(undefined1 *)(iVar4 + -0x84) = uVar2;
        *(undefined4 *)(iVar4 + -4) = uVar7;
        puVar9 = (undefined4 *)(puVar10);
        if (puVar8 == puVar10) goto LAB_0011094a;
      }
LAB_00110942:
    }
LAB_0011094a:
    piVar11 = (int *)(piVar11 + 3);
    param_2 = (int *)(param_2 + 3);
    if (piVar11 == (int *)(param_1 + 0x9c)) {
      local_40[0] = (undefined1 *)(auStack_38);
      FUN_00101944((uint *)((uint *)local_40),(undefined1 *)(&DAT_003d9f44),(int)(0x3d9f48));
      FUN_00105248((int)(param_1),(undefined4 *)(local_40),(int *)(*(int **)(param_1 + 0x9c)));
      if (local_40[0] != auStack_38) {
        operator_delete(local_40[0]);
      }
      pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x100));
      return;
    }
  } while( true );
}

