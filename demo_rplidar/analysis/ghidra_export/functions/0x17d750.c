
char FUN_0017d750(int param_1,int param_2,int *param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  ostream *poVar9;
  undefined4 *puVar10;
  char cVar11;
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  
  if ((*(int *)(param_2 + 0xc) != *(int *)(param_1 + 0x74) + 2) ||
     (*(int *)(param_2 + 8) != *(int *)(param_1 + 0x70) + 2)) {
    ceres_24f8a8((undefined4 *)(&local_68),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/GVD/create_voronoi.cpp"),
                 (undefined4)(0x2dc));
    poVar9 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_68)));
    std__operator(poVar9,"\n\t\tcountEightNeig img wrong\n");
    ceres_24ff84((undefined4 *)(&local_68));
    puVar10 = (undefined4 *)((undefined4 *)__cxa_allocate_exception(4));
    *puVar10 = "\n\t\tcountEightNeig img wrong\n";
                    /* WARNING: Subroutine does not return */
    __cxa_throw(puVar10,&char_const___typeinfo,0);
  }
  local_50 = *param_3;
  local_5c = param_3[1];
  local_48 = local_50 + 1;
  local_68 = local_50 + -1;
  local_64 = local_5c + 1;
  local_54 = local_5c + -1;
  local_60 = local_68;
  local_58 = local_68;
  local_4c = local_54;
  local_44 = local_54;
  local_40 = local_48;
  local_3c = local_5c;
  local_38 = local_48;
  local_34 = local_64;
  local_30 = local_50;
  local_2c = local_64;
  uVar1 = FUN_0017d390((int)(param_1),(int)(param_2),(int *)(&local_68),(int)(1));
  uVar2 = FUN_0017d390((int)(param_1),(int)(param_2),(int *)(&local_60),(int)(1));
  uVar3 = FUN_0017d390((int)(param_1),(int)(param_2),(int *)(&local_58),(int)(1));
  uVar4 = FUN_0017d390((int)(param_1),(int)(param_2),(int *)(&local_50),(int)(1));
  uVar5 = FUN_0017d390((int)(param_1),(int)(param_2),(int *)(&local_48),(int)(1));
  uVar6 = FUN_0017d390((int)(param_1),(int)(param_2),(int *)(&local_40),(int)(1));
  uVar7 = FUN_0017d390((int)(param_1),(int)(param_2),(int *)(&local_38),(int)(1));
  uVar8 = FUN_0017d390((int)(param_1),(int)(param_2),(int *)(&local_30),(int)(1));
  cVar11 = (uVar1 & 0xff) != (uVar2 & 0xff);
  if ((uVar1 & 0xff) != (uVar8 & 0xff)) {
    cVar11 = cVar11 + '\x01';
  }
  if ((uVar2 & 0xff) != (uVar3 & 0xff)) {
    cVar11 = cVar11 + '\x01';
  }
  if ((uVar3 & 0xff) != (uVar4 & 0xff)) {
    cVar11 = cVar11 + '\x01';
  }
  if ((uVar4 & 0xff) != (uVar5 & 0xff)) {
    cVar11 = cVar11 + '\x01';
  }
  if ((uVar5 & 0xff) != (uVar6 & 0xff)) {
    cVar11 = cVar11 + '\x01';
  }
  if ((uVar6 & 0xff) != (uVar7 & 0xff)) {
    cVar11 = cVar11 + '\x01';
  }
  if ((uVar7 & 0xff) != (uVar8 & 0xff)) {
    cVar11 = cVar11 + '\x01';
  }
  return cVar11;
}

