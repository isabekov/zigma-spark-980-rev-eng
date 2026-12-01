
undefined4 * FUN_000b54dc(undefined4 *param_1,undefined4 param_2,int param_3)

{
  void *pvVar1;
  ostream *poVar2;
  float *pfVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float __x;
  float local_78;
  float local_74;
  undefined4 auStack_70 [2];
  void *local_68;
  float *local_64;
  float *local_60;
  void *local_5c;
  undefined4 local_58;
  undefined4 local_54;
  float local_50;
  undefined4 *local_4c;
  float local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34 [2];
  
  pfVar3 = (float *)((float *)(param_3 + 0x24));
  __x = *(float *)(param_3 + 0x10);
  local_68 = (void *)((void *)0x0);
  local_64 = (float *)((float *)0x0);
  local_60 = (float *)((float *)0x0);
  do {
    fVar8 = *pfVar3;
    pfVar3 = (float *)(pfVar3 + 1);
    fVar4 = FUN_000a2ae0();
    if ((fVar8 <= fVar4 / 2000.0) || (*(float *)(param_3 + 0x20) < fVar8)) {
LAB_000b5518:
      fVar4 = *(float *)(param_3 + 0x18);
    }
    else {
      sincosf(__x,&local_74,&local_78);
      fVar7 = fVar8 * 0.0;
      fVar5 = (1.0 - local_78) * 0.0;
      fVar4 = fVar5 - local_74 * 0.0;
      fVar6 = fVar5 * 0.0;
      fVar5 = (local_74 * 0.0 + fVar5) * fVar7;
      local_4c = (undefined4 *)(
                 BITCAST(undefined4 *, (fVar4 * fVar7 + (local_78 + fVar6) * fVar7 + (local_74 + fVar6) * fVar8)));
      local_50 = fVar5 + (fVar6 - local_74) * fVar7 + fVar8 * (local_78 + fVar6);
      local_48 = fVar5 + (local_78 + (1.0 - local_78)) * fVar7 + fVar8 * fVar4;
      if (local_64 != local_60) {
        if (local_64 != (float *)0x0) {
          *local_64 = local_50;
          local_64[1] = BITCAST(float, local_4c);
          local_64[2] = local_48;
        }
        local_64 = (float *)(local_64 + 3);
        goto LAB_000b5518;
      }
      FUN_000b53bc((int *)((int *)&local_68),(undefined4 *)(&local_50));
      fVar4 = *(float *)(param_3 + 0x18);
    }
    __x = __x + fVar4;
    if (pfVar3 == (float *)(param_3 + 0x5c4)) {
      ceres_24f8a8((undefined4 *)(auStack_70),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"),(undefined4)(0x800));
      poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_70)));
      std____ostream_insert_char_std__char_traits_char(poVar2,",xcount=",8);
      std__ostream___M_insert_unsigned_long((ulong)poVar2);
      ceres_24ff84((undefined4 *)(auStack_70));
      local_50 = 0.075;
      local_48 = 1.4013e-45;
      local_3c = 0x3f800000;
      local_4c = (undefined4 *)(local_34);
      local_44 = 0;
      local_40 = 0;
      local_38 = 0;
      local_34[0] = 0;
      cartographer_218d10((undefined4 *)(&local_5c),(int)((int)&local_50),(int *)((int *)&local_68),(int)(1));
      pvVar1 = (void *)(local_68);
      local_64 = (float *)((float *)local_58);
      local_68 = (void *)(local_5c);
      local_60 = (float *)((float *)local_54);
      local_5c = (void *)((void *)0x0);
      local_58 = 0;
      local_54 = 0;
      if ((pvVar1 != (void *)0x0) && (operator_delete(pvVar1), local_5c != (void *)0x0)) {
        operator_delete(local_5c);
      }
      FUN_000b3d08((undefined4 *)(&local_4c));
      ceres_24f8a8((undefined4 *)(&local_50),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"),(undefined4)(0x812));
      poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_50)));
      std____ostream_insert_char_std__char_traits_char(poVar2,"point_cloud size=",0x11);
      std__ostream___M_insert_unsigned_long((ulong)poVar2);
      ceres_24ff84((undefined4 *)(&local_50));
      *param_1 = local_68;
      param_1[1] = local_64;
      param_1[2] = local_60;
      return (undefined4 *)(param_1);
    }
  } while( true );
}

