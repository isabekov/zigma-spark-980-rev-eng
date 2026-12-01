/* REVIEW(float-cast): pcode has 1 int->float and 5 float->int reinterpret casts; rewrote 3 and 0 */

void FUN_001cc3a8(char param_1)

{
  float fVar1;
  bool bVar2;
  float *pfVar3;
  undefined1 *puVar4;
  pthread_mutex_t *ppVar5;
  undefined4 *puVar6;
  int iVar7;
  char cVar8;
  float fVar9;
  undefined8 uVar10;
  ulonglong uVar11;
  float afStack_26c [3];
  float local_260;
  float fStack_25c;
  float fStack_258;
  undefined4 local_254;
  undefined4 uStack_250;
  undefined4 local_24c;
  undefined4 local_248;
  undefined4 local_244;
  float local_240;
  undefined4 uStack_23c;
  undefined4 uStack_238;
  undefined4 local_234;
  undefined4 uStack_230;
  undefined4 uStack_22c;
  undefined4 local_228;
  undefined4 local_224;
  float local_220;
  float local_21c;
  undefined4 local_218;
  float local_214;
  float local_210;
  float local_20c;
  undefined4 uStack_208;
  undefined4 uStack_204;
  float local_200;
  float fStack_1fc;
  undefined4 local_1f8;
  float afStack_1f4 [3];
  float local_1e8;
  float fStack_1e4;
  float fStack_1e0;
  float local_1dc;
  float fStack_1d8;
  undefined4 local_1d4;
  undefined4 local_1d0;
  undefined4 uStack_1cc;
  undefined4 local_1c8;
  undefined4 local_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 local_1b8;
  undefined4 local_1b4;
  float local_1b0;
  float local_1ac;
  undefined4 local_1a8;
  float local_1a4;
  float local_1a0;
  float local_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  float local_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  float local_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  float local_178;
  float local_174;
  float local_170;
  float fStack_16c;
  undefined4 local_168;
  float afStack_164 [3];
  float local_158;
  float fStack_154;
  float fStack_150;
  float local_14c;
  float fStack_148;
  undefined4 local_144;
  undefined4 local_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 local_134;
  undefined4 local_130;
  float local_12c;
  float local_128;
  undefined4 local_124;
  float local_120;
  float local_11c;
  float local_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  float local_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  float local_100;
  float fStack_fc;
  undefined4 local_f8;
  float afStack_f4 [3];
  float local_e8;
  float fStack_e4;
  float fStack_e0;
  undefined4 local_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  float afStack_c8 [3];
  float local_bc;
  float local_b8;
  undefined4 local_b4;
  float local_b0;
  float fStack_ac;
  undefined4 local_a8;
  float afStack_a4 [3];
  char local_95;
  float local_94;
  float local_90;
  int local_8c;
  char local_85;
  undefined4 local_84;
  undefined4 local_80;
  int local_7c;
  undefined1 local_75;
  int local_74;
  undefined4 local_70;
  int local_6c;
  int local_68;
  int local_64;
  pthread_mutex_t *local_60;
  int local_5c;
  undefined4 local_58;
  int local_54;
  int local_50;
  char local_49;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  char local_35;
  int local_34;
  int local_30;
  pthread_mutex_t *local_2c;
  char local_25;
  int local_24;
  pthread_mutex_t *local_20;
  char local_1b;
  char local_1a;
  char local_19;
  
  local_48 = FUN_001eb27a();
  mod_19a98c_gpc_opengm_room_segmentation_log_1c97f8((char *)("ReloMethod:%d!"),local_48);
  if (((local_48 == 1) || (local_48 == 2)) || (local_48 == 5)) {
    FUN_001cb4b0((char)('\x01'));
    local_84 = 2;
    local_19 = 0;
    pfVar3 = (float *)((float *)FUN_001c98fc());
    local_b0 = *pfVar3;
    fStack_ac = pfVar3[1];
    puVar4 = (undefined1 *)(FUN_001c98fc());
    local_a8 = *(undefined4 *)(puVar4 + 8);
    mod_19a98c_gpc_opengm_room_segmentation_log_1c97f8((char *)("380Relo:check error"));
    if (param_1 != '\0') {
      FUN_001eb01e((undefined4)(0x19),(int)(1));
    }
    ppVar5 = (pthread_mutex_t *)(FUN_001eb01e((undefined4)(0x26),(int)(0)));
    local_85 = ppVar5 != (pthread_mutex_t *)0x0;
    if ((bool)local_85) {
      FUN_001f5840();
      FUN_001cbdc0((char)(param_1),(char)('\x01'),(byte)(0),(undefined1)(0));
    }
    FUN_001f57f4();
    if (param_1 == '\x01') {
      puVar6 = (undefined4 *)((undefined4 *)FUN_001c98fc());
      FUN_001cbb20((undefined4)(*puVar6),(undefined4)((int)*(undefined8 *)(puVar6 + 1)),
                   (undefined4)((int)((ulonglong)*(undefined8 *)(puVar6 + 1) >> 0x20)),(undefined1)(0),(char)('\0'));
      FUN_001d5b56((undefined4)(FUN_001d43fc + 1),(undefined4)(0),(undefined1)(1));
      FUN_001c873c();
      FUN_000f3958((int)(400));
      FUN_001e809c((undefined4 *)(afStack_a4));
      local_19 = '\x01';
      FUN_001f5840();
      FUN_001cbdc0((char)('\x01'),(char)(local_85 == '\0'),(byte)(1),(undefined1)(0));
      FUN_001f57f4();
      local_8c = FUN_001e86e0();
      if ((local_8c != 2) && (local_8c != 4)) {
        uVar10 = FUN_001eb500();
        local_bc = BITCAST(float, uVar10);
        local_b8 = BITCAST(float, ((ulonglong)uVar10 >> 0x20));
        local_b4 = 0;
        mod_19a98c_gpc_opengm_room_segmentation_log_1c97f8
                  ((char *)("380Relo::Centroid :(%f,%f)"),"380Relo::Centroid :(%f,%f)",
                   SUB84((double)local_bc,0),(int)((ulonglong)(double)local_bc >> 0x20),
                   (double)local_b8);
        pfVar3 = (float *)((float *)FUN_001c98fc());
        FUN_001fba14((float *)(pfVar3),(float *)(&local_bc),(float *)(afStack_c8));
        pfVar3 = (float *)((float *)FUN_001c98fc());
        local_90 = FUN_001fb9d0((float *)(afStack_c8),(float *)(pfVar3));
        local_94 = BITCAST(float, FUN_001eb4e6());
        if ((local_94 < 0.42) || (0.55 < local_94)) {
          local_95 = '\0';
        }
        else {
          local_95 = '\x01';
        }
        mod_19a98c_gpc_opengm_room_segmentation_log_1c97f8
                  ((char *)("380Relo::score and dis :(%f,%f)"),"380Relo::score and dis :(%f,%f)",
                   SUB84((double)local_94,0),(int)((ulonglong)(double)local_94 >> 0x20),
                   (double)local_90);
        fVar1 = local_90;
        if ((local_95 != '\0') && (fVar9 = FUN_000a2ae0(), (fVar9 / 1000.0) * 1.5 < fVar1)) {
          mod_19a98c_gpc_opengm_room_segmentation_log_1c97f8((char *)("380Relo::Avoid wall long distance!"));
          local_d0 = 0;
          uVar11 = FUN_001e9c92();
          local_cc = (undefined4)uVar11;
          puVar6 = (undefined4 *)((undefined4 *)FUN_001c98fc());
          local_dc = *puVar6;
          uStack_d8 = puVar6[1];
          uStack_d4 = puVar6[2];
          mod_19a98c_gpc_opengm_room_segmentation_log_1c97f8
                    ((char *)("380Relo: first point failed,go and check other point!"));
          FUN_001e5e78((float *)(afStack_c8),(undefined4)(&LAB_001cb93c_1),(undefined4)(&local_dc),(uint)(0),(char)('\0'),(undefined4)(0x767),(uint)(0x20));
          FUN_001d5b56((undefined4)(FUN_001d43fc + 1),(undefined4)(0),(undefined1)(1));
          FUN_001c873c();
          FUN_000f3958((int)(400));
          FUN_001e809c((undefined4 *)(afStack_a4));
          local_19 = '\x01';
          FUN_001f5840();
          FUN_001cbdc0((char)('\x01'),(char)('\0'),(byte)(1),(undefined1)(0));
          FUN_001f57f4();
        }
      }
      local_8c = FUN_001e86e0();
      FUN_001e5e78((float *)(&local_b0),(undefined4)(0),(undefined4)(0),(uint)(1),(char)('\0'),(undefined4)(0x707),(uint)(1));
      if ((local_8c == 2) || (local_8c == 4)) {
        mod_19a98c_gpc_opengm_room_segmentation_log_1c97f8((char *)("380Relo: success, goto origin"));
        if (local_19 != '\0') {
          pfVar3 = (float *)((float *)FUN_001c98fc());
          local_e8 = *pfVar3;
          fStack_e4 = pfVar3[1];
          fStack_e0 = pfVar3[2];
          FUN_001fbadc((float *)(afStack_a4),(float *)(&local_e8),(float *)(afStack_f4));
          FUN_001e8648((undefined4 *)(afStack_f4));
        }
        iVar7 = FUN_001e86e0();
        if (iVar7 == 4) {
          mod_19a98c_gpc_opengm_room_segmentation_log_1c97f8
                    ((char *)("380Relo: success, set relocation state local success!"));
        }
      }
      else {
        mod_19a98c_gpc_opengm_room_segmentation_log_1c97f8((char *)("380Relo: failed, goto origin"));
        FUN_001e8948();
        FUN_001eb01e((undefined4)(0x28),(int)(0));
      }
      FUN_001eb01e((undefined4)(0x19),(int)(0));
    }
  }
  else if (local_48 == 0) {
    local_1a = '\0';
    local_1b = '\0';
    FUN_001cb4b0((char)('\x01'));
    pfVar3 = (float *)((float *)FUN_001c98fc());
    local_100 = *pfVar3;
    fStack_fc = pfVar3[1];
    puVar4 = (undefined1 *)(FUN_001c98fc());
    local_f8 = *(undefined4 *)(puVar4 + 8);
    if (param_1 != '\0') {
      FUN_001eb01e((undefined4)(0x13),(int)(1));
      FUN_001eb01e((undefined4)(0x19),(int)(1));
      FUN_001eb01e((undefined4)(0x1f),(int)(1));
    }
    mod_19a98c_gpc_opengm_room_segmentation_log_1c97f8((char *)("380Relo:check error"));
    FUN_001f5840();
    ppVar5 = (pthread_mutex_t *)(FUN_001eb01e((undefined4)(0x26),(int)(0)));
    local_49 = ppVar5 != (pthread_mutex_t *)0x0;
    if ((bool)local_49) {
      FUN_001cbdc0((char)(param_1),(char)('\x01'),(byte)(0),(undefined1)(0));
    }
    else {
      FUN_001cbdc0((char)(param_1),(char)('\x01'),(byte)(1),(undefined1)(1));
      if (local_1a != '\x01') {
        iVar7 = FUN_001e86e0();
        local_1a = iVar7 == 4;
      }
    }
    FUN_001f57f4();
    if (param_1 == '\x01') {
      local_20 = (pthread_mutex_t *)((pthread_mutex_t *)0x0);
      if (local_49 != '\x01') {
        local_20 = (pthread_mutex_t *)(FUN_001eb01e((undefined4)(0x27),(int)(1)));
      }
      mod_19a98c_gpc_opengm_room_segmentation_log_1c97f8((char *)("kidnap relo=%d"),(int)local_20);
      local_50 = 4;
      local_24 = 0;
      while ((local_24 < local_50 && (local_20 != (pthread_mutex_t *)0x1))) {
        mod_19a98c_gpc_opengm_room_segmentation_log_1c97f8((char *)("relocation try[%d]."),local_24);
        if (0 < local_24) {
          local_54 = FUN_001eb23e((undefined4)(&local_120));
          if (local_54 == 0) {
            mod_19a98c_gpc_opengm_room_segmentation_log_1c97f8((char *)("RRT get goal failed!"));
            bVar2 = FUN_001eb20a((float *)(&local_120));
            if (!bVar2) {
              mod_19a98c_gpc_opengm_room_segmentation_log_1c97f8((char *)("remote corner fail"));
              local_11c = 0.0;
              local_120 = 0.0;
            }
          }
          uVar11 = FUN_001e9c92();
          local_58 = (undefined4)uVar11;
          local_12c = local_120;
          local_128 = local_11c;
          puVar4 = (undefined1 *)(FUN_001c98fc());
          local_124 = *(undefined4 *)(puVar4 + 8);
          mod_19a98c_gpc_opengm_room_segmentation_log_1c97f8
                    ((char *)("380Relo::rrt_goal :(%f,%f)"),"380Relo::rrt_goal :(%f,%f)",
                     SUB84((double)local_120,0),(int)((ulonglong)(double)local_120 >> 0x20),
                     (double)local_11c);
          local_5c = 1;
          local_134 = 0;
          uVar11 = FUN_001e9c92();
          local_130 = (undefined4)uVar11;
          puVar6 = (undefined4 *)((undefined4 *)FUN_001c98fc());
          local_140 = *puVar6;
          uStack_13c = puVar6[1];
          uStack_138 = puVar6[2];
          mod_19a98c_gpc_opengm_room_segmentation_log_1c97f8
                    ((char *)("380Relo: first point failed,go and check other point!"));
          local_5c = FUN_001e5e78((float *)(&local_12c),(undefined4)(0x1cb9ed),(undefined4)(&local_140),(uint)(0),(char)('\0'),(undefined4)(0x767),(uint)(0x20));
        }
        puVar6 = (undefined4 *)((undefined4 *)FUN_001c98fc());
        FUN_001cbb20((undefined4)(*puVar6),(undefined4)((int)*(undefined8 *)(puVar6 + 1)),
                     (undefined4)((int)((ulonglong)*(undefined8 *)(puVar6 + 1) >> 0x20)),(undefined1)(1),(char)('\0'));
        FUN_001d5b56((undefined4)(FUN_001d43fc + 1),(undefined4)(0),(undefined1)(1));
        FUN_001c873c();
        FUN_000f3958((int)(100));
        FUN_000f3958((int)(400));
        FUN_001e809c((undefined4 *)(&local_118));
        FUN_001e8584((undefined4 *)(&local_118));
        local_10c = local_118;
        uStack_108 = uStack_114;
        uStack_104 = uStack_110;
        local_1b = '\x01';
        if ((local_24 == 0) && (local_49 != '\x01')) {
          cVar8 = '\x01';
        }
        else {
          cVar8 = '\0';
        }
        FUN_001cbdc0((char)('\x01'),(char)(cVar8),(byte)(1),(undefined1)(0));
        if (local_1a != '\x01') {
          iVar7 = FUN_001e86e0();
          local_1a = iVar7 == 4;
        }
        if (local_24 == 0) {
          pfVar3 = (float *)((float *)FUN_001c98fc());
          local_14c = *pfVar3;
          fStack_148 = pfVar3[1];
          puVar4 = (undefined1 *)(FUN_001c98fc());
          local_144 = *(undefined4 *)(puVar4 + 8);
          FUN_001e85c4((float *)(&local_100),(float *)(&local_14c));
          local_20 = (pthread_mutex_t *)(FUN_001eb01e((undefined4)(0x24),(int)(1)));
          if (local_20 != (pthread_mutex_t *)0x0) break;
        }
        local_20 = (pthread_mutex_t *)(FUN_001eb01e((undefined4)(0x1d),(int)(1)));
        if (local_20 != (pthread_mutex_t *)0x0) break;
        FUN_001d5b56((undefined4)(FUN_001d43fc + 1),(undefined4)(0),(undefined1)(1));
        FUN_001c873c();
        FUN_000f3958((int)(400));
        local_24 = local_24 + 1;
      }
      FUN_001eb01e((undefined4)(0x13),(int)(0));
      FUN_001eb01e((undefined4)(0x19),(int)(0));
      FUN_001eb01e((undefined4)(0x1f),(int)(1));
      FUN_001e5e78((float *)(&local_100),(undefined4)(0),(undefined4)(0),(uint)(1),(char)('\0'),(undefined4)(0x707),(uint)(0x8000));
      if (local_20 == (pthread_mutex_t *)0x1) {
        mod_19a98c_gpc_opengm_room_segmentation_log_1c97f8((char *)("380Relo: success, goto origin"));
        if (local_1b != '\0') {
          pfVar3 = (float *)((float *)FUN_001c98fc());
          local_158 = *pfVar3;
          fStack_154 = pfVar3[1];
          fStack_150 = pfVar3[2];
          FUN_001fbadc((float *)(&local_10c),(float *)(&local_158),(float *)(afStack_164));
          FUN_001e8648((undefined4 *)(afStack_164));
        }
        if (local_1a != '\0') {
          FUN_001e83d0((undefined4)(4));
          mod_19a98c_gpc_opengm_room_segmentation_log_1c97f8
                    ((char *)("380Relo: success, set relocation state local success!"));
        }
      }
      else {
        mod_19a98c_gpc_opengm_room_segmentation_log_1c97f8((char *)("380Relo: failed, goto origin"));
        FUN_001e8948();
        FUN_001eb01e((undefined4)(0x28),(int)(0));
      }
    }
  }
  else if (local_48 == 3) {
    local_25 = '\0';
    FUN_001cb4b0((char)('\x01'));
    pfVar3 = (float *)((float *)FUN_001c98fc());
    local_170 = *pfVar3;
    fStack_16c = pfVar3[1];
    puVar4 = (undefined1 *)(FUN_001c98fc());
    local_168 = *(undefined4 *)(puVar4 + 8);
    local_178 = local_170;
    local_174 = local_170;
    if (param_1 != '\0') {
      FUN_001eb01e((undefined4)(0x13),(int)(1));
      FUN_001eb01e((undefined4)(0x19),(int)(1));
    }
    mod_19a98c_gpc_opengm_room_segmentation_log_1c97f8((char *)("380Relo:check error"));
    FUN_001f5840();
    if (param_1 != '\0') {
      FUN_001f19cc((float *)(&local_190));
      FUN_001e8584((undefined4 *)(&local_190));
      local_184 = local_190;
      uStack_180 = uStack_18c;
      uStack_17c = uStack_188;
    }
    FUN_001cbdc0((char)(param_1),(char)('\x01'),(byte)(1),(undefined1)(1));
    FUN_001f57f4();
    if (param_1 == '\x01') {
      FUN_001eb01e((undefined4)(0x1f),(int)(1));
      local_60 = (pthread_mutex_t *)(FUN_001eb01e((undefined4)(0x27),(int)(1)));
      mod_19a98c_gpc_opengm_room_segmentation_log_1c97f8((char *)("kidnap relo=%d"),(int)local_60);
      local_2c = (pthread_mutex_t *)((pthread_mutex_t *)0x0);
      local_64 = 4;
      local_30 = 0;
      local_34 = 0;
      do {
        if ((local_64 <= local_34) || (local_60 == (pthread_mutex_t *)0x1)) goto LAB_001cd062;
        mod_19a98c_gpc_opengm_room_segmentation_log_1c97f8((char *)("relocation try[%d]."),local_34);
        if (local_34 == 0) {
          FUN_000f3958((int)(2000));
        }
        local_68 = 1;
        if (local_2c == (pthread_mutex_t *)0x2) {
          local_68 = FUN_001e5e78((float *)(&local_170),(undefined4)(&LAB_001cb7dc_1),(undefined4)(&local_170),(uint)(1),(char)('\0'),(undefined4)(0x767),(uint)(0x20));
          if (local_68 != 0) {
            local_2c = (pthread_mutex_t *)(FUN_001eb01e((undefined4)(0x1e),(int)(1)));
          }
          mod_19a98c_gpc_opengm_room_segmentation_log_1c97f8
                    ((char *)("380Relo::check origin constraint: %d"),local_68);
        }
        else {
          local_6c = FUN_001eb23e((undefined4)(&local_1a4));
          if (local_6c == 0) {
            mod_19a98c_gpc_opengm_room_segmentation_log_1c97f8((char *)("RRT get goal failed!"));
            bVar2 = FUN_001eb20a((float *)(&local_1a4));
            if (!bVar2) {
              mod_19a98c_gpc_opengm_room_segmentation_log_1c97f8((char *)("remote corner fail"));
              local_1a0 = 0.0;
              local_1a4 = 0.0;
              local_30 = local_30 + 1;
              if (1 < local_30) {
                mod_19a98c_gpc_opengm_room_segmentation_log_1c97f8
                          ((char *)("RRT get goal failed to much!Quit,relocation failed!"));
LAB_001cd062:
                FUN_001eb01e((undefined4)(0x13),(int)(0));
                FUN_001eb01e((undefined4)(0x19),(int)(0));
                FUN_001eb01e((undefined4)(0x1f),(int)(1));
                if (1 < local_30) {
                  local_2c = (pthread_mutex_t *)((pthread_mutex_t *)0x0);
                }
                FUN_001e5e78((float *)(&local_170),(undefined4)(0),(undefined4)(0),(uint)(1),(char)('\0'),(undefined4)(0x707),(uint)(0));
                if ((local_2c != (pthread_mutex_t *)0x1) && (local_60 != (pthread_mutex_t *)0x1)) {
                  mod_19a98c_gpc_opengm_room_segmentation_log_1c97f8((char *)("380Relo: failed, goto origin"))
                  ;
                  FUN_001e8948();
                  FUN_001eb01e((undefined4)(0x28),(int)(0));
                  FUN_001eb53c((undefined4)(3));
                  return;
                }
                mod_19a98c_gpc_opengm_room_segmentation_log_1c97f8((char *)("380Relo: success, goto origin"));
                if (local_25 == '\0') {
                  return;
                }
                pfVar3 = (float *)((float *)FUN_001c98fc());
                local_1e8 = *pfVar3;
                fStack_1e4 = pfVar3[1];
                fStack_1e0 = pfVar3[2];
                FUN_001fbadc((float *)(&local_184),(float *)(&local_1e8),(float *)(afStack_1f4));
                FUN_001e8648((undefined4 *)(afStack_1f4));
                return;
              }
            }
          }
          uVar11 = FUN_001e9c92();
          local_70 = (undefined4)uVar11;
          local_1b0 = local_1a4;
          local_1ac = local_1a0;
          puVar4 = (undefined1 *)(FUN_001c98fc());
          local_1a8 = *(undefined4 *)(puVar4 + 8);
          mod_19a98c_gpc_opengm_room_segmentation_log_1c97f8
                    ((char *)("380Relo::rrt_goal :(%f,%f)"),"380Relo::rrt_goal :(%f,%f)",
                     SUB84((double)local_1a4,0),(int)((ulonglong)(double)local_1a4 >> 0x20),
                     (double)local_1a0);
          local_1b8 = 0;
          uVar11 = FUN_001e9c92();
          local_1b4 = (undefined4)uVar11;
          puVar6 = (undefined4 *)((undefined4 *)FUN_001c98fc());
          local_1c4 = *puVar6;
          uStack_1c0 = puVar6[1];
          uStack_1bc = puVar6[2];
          mod_19a98c_gpc_opengm_room_segmentation_log_1c97f8
                    ((char *)("380Relo: first point failed,go and check other point!"));
          if (local_34 == 0) {
            puVar6 = (undefined4 *)((undefined4 *)FUN_001c98fc());
            local_1d0 = *puVar6;
            uStack_1cc = puVar6[1];
            local_1c8 = 0x40000000;
            local_68 = FUN_001e5e78((float *)(&local_1b0),(undefined4)(0x1cc17d),(undefined4)(&local_1d0),(uint)(1),(char)('\0'),(undefined4)(0x767),(uint)(0x20));
          }
          else {
            local_68 = FUN_001e5e78((float *)(&local_1b0),(undefined4)(0x1cb9ed),(undefined4)(&local_1c4),(uint)(0),(char)('\0'),(undefined4)(0x767),(uint)(0x20));
          }
        }
        puVar6 = (undefined4 *)((undefined4 *)FUN_001c98fc());
        FUN_001cbb20((undefined4)(*puVar6),(undefined4)((int)*(undefined8 *)(puVar6 + 1)),
                     (undefined4)((int)((ulonglong)*(undefined8 *)(puVar6 + 1) >> 0x20)),(undefined1)(1),(char)('\0'));
        FUN_001d5b56((undefined4)(FUN_001d43fc + 1),(undefined4)(0),(undefined1)(1));
        FUN_001c873c();
        FUN_000f3958((int)(100));
        FUN_000f3958((int)(400));
        FUN_001e809c((undefined4 *)(&local_19c));
        FUN_001e8584((undefined4 *)(&local_19c));
        local_184 = local_19c;
        uStack_180 = uStack_198;
        uStack_17c = uStack_194;
        local_25 = '\x01';
        FUN_001cbdc0((char)('\x01'),(char)('\0'),(byte)(local_34 < local_64 + -1),(undefined1)(0));
        if (local_34 == 0) {
          pfVar3 = (float *)((float *)FUN_001c98fc());
          local_1dc = *pfVar3;
          fStack_1d8 = pfVar3[1];
          puVar4 = (undefined1 *)(FUN_001c98fc());
          local_1d4 = *(undefined4 *)(puVar4 + 8);
          FUN_001e85c4((float *)(&local_170),(float *)(&local_1dc));
          local_2c = (pthread_mutex_t *)(FUN_001eb01e((undefined4)(0x24),(int)(1)));
          if (local_2c != (pthread_mutex_t *)0x0) goto LAB_001cd062;
        }
        local_2c = (pthread_mutex_t *)(FUN_001eb01e((undefined4)(0x1d),(int)(1)));
        if ((local_2c == (pthread_mutex_t *)0x1) || (local_2c == (pthread_mutex_t *)0xffffffff))
        goto LAB_001cd062;
        FUN_001d5b56((undefined4)(FUN_001d43fc + 1),(undefined4)(0),(undefined1)(1));
        FUN_001c873c();
        FUN_000f3958((int)(400));
        local_34 = local_34 + 1;
      } while( true );
    }
  }
  else if (local_48 == 4) {
    local_35 = '\0';
    FUN_001cb4b0((char)('\x01'));
    pfVar3 = (float *)((float *)FUN_001c98fc());
    local_200 = *pfVar3;
    fStack_1fc = pfVar3[1];
    puVar4 = (undefined1 *)(FUN_001c98fc());
    local_1f8 = *(undefined4 *)(puVar4 + 8);
    if (param_1 != '\0') {
      FUN_001eb01e((undefined4)(0x13),(int)(1));
      FUN_001eb01e((undefined4)(0x19),(int)(1));
    }
    mod_19a98c_gpc_opengm_room_segmentation_log_1c97f8((char *)("380Relo:check error"));
    FUN_001f5840();
    FUN_001cbdc0((char)(param_1),(char)('\x01'),(byte)(0),(undefined1)(0));
    FUN_001f57f4();
    if (param_1 == '\x01') {
      local_3c = 0;
      local_74 = 2;
      local_40 = 0;
      FUN_000f3958((int)(2000));
      local_75 = 0;
      for (local_44 = 0; local_44 < local_74; local_44 = local_44 + 1) {
        mod_19a98c_gpc_opengm_room_segmentation_log_1c97f8((char *)("relocation try[%d]."),local_44);
        local_7c = FUN_001eb23e((undefined4)(&local_214));
        if (local_7c == 0) {
          mod_19a98c_gpc_opengm_room_segmentation_log_1c97f8((char *)("RRT get goal failed!"));
          bVar2 = FUN_001eb20a((float *)(&local_214));
          if (!bVar2) {
            mod_19a98c_gpc_opengm_room_segmentation_log_1c97f8((char *)("remote corner fail"));
            local_210 = 0.0;
            local_214 = 0.0;
            local_40 = local_40 + 1;
            if (1 < local_40) {
              mod_19a98c_gpc_opengm_room_segmentation_log_1c97f8
                        ((char *)("RRT get goal failed to much!Quit,relocation failed!"));
              break;
            }
          }
        }
        uVar11 = FUN_001e9c92();
        local_80 = (undefined4)uVar11;
        local_220 = local_214;
        local_21c = local_210;
        puVar4 = (undefined1 *)(FUN_001c98fc());
        local_218 = *(undefined4 *)(puVar4 + 8);
        mod_19a98c_gpc_opengm_room_segmentation_log_1c97f8
                  ((char *)("380Relo::rrt_goal :(%f,%f)"),"380Relo::rrt_goal :(%f,%f)",
                   SUB84((double)local_214,0),(int)((ulonglong)(double)local_214 >> 0x20),
                   (double)local_210);
        local_228 = 0;
        uVar11 = FUN_001e9c92();
        local_224 = (undefined4)uVar11;
        puVar6 = (undefined4 *)((undefined4 *)FUN_001c98fc());
        local_234 = *puVar6;
        uStack_230 = puVar6[1];
        uStack_22c = puVar6[2];
        mod_19a98c_gpc_opengm_room_segmentation_log_1c97f8
                  ((char *)("380Relo: first point failed,go and check other point!"));
        if (local_44 == 0) {
          puVar6 = (undefined4 *)((undefined4 *)FUN_001c98fc());
          local_254 = *puVar6;
          uStack_250 = puVar6[1];
          local_24c = 0x40000000;
          local_248 = 0;
          uVar11 = FUN_001e9c92();
          local_244 = (undefined4)uVar11;
          FUN_001e5e78((float *)(&local_220),(undefined4)(0x1cc20d),(undefined4)(&local_254),(uint)(1),(char)('\0'),(undefined4)(0x767),(uint)(0x20));
        }
        else {
          FUN_001e5e78((float *)(&local_220),(undefined4)(0x1cb9ed),(undefined4)(&local_234),(uint)(0),(char)('\0'),(undefined4)(0x767),(uint)(0x20));
        }
        puVar6 = (undefined4 *)((undefined4 *)FUN_001c98fc());
        FUN_001cbb20((undefined4)(*puVar6),(undefined4)((int)*(undefined8 *)(puVar6 + 1)),
                     (undefined4)((int)((ulonglong)*(undefined8 *)(puVar6 + 1) >> 0x20)),(undefined1)(1),(char)('\0'));
        FUN_001d5b56((undefined4)(FUN_001d43fc + 1),(undefined4)(0),(undefined1)(1));
        FUN_001c873c();
        FUN_000f3958((int)(400));
        local_35 = '\x01';
        FUN_001e809c((undefined4 *)(&local_240));
        local_20c = local_240;
        uStack_208 = uStack_23c;
        uStack_204 = uStack_238;
        FUN_001cbdc0((char)('\x01'),(char)('\0'),(byte)(local_44 <= local_74 + -1),(undefined1)(0));
        FUN_001d5b56((undefined4)(FUN_001d43fc + 1),(undefined4)(0),(undefined1)(1));
        FUN_001c873c();
        FUN_000f3958((int)(400));
        local_3c = FUN_001e86e0();
        if ((local_3c == 2) || (local_3c == 4)) break;
      }
      FUN_001eb01e((undefined4)(0x13),(int)(0));
      FUN_001eb01e((undefined4)(0x19),(int)(0));
      FUN_001e5e78((float *)(&local_200),(undefined4)(0),(undefined4)(0),(uint)(1),(char)('\0'),(undefined4)(0x707),(uint)(0));
      if ((local_3c == 2) || (local_3c == 4)) {
        mod_19a98c_gpc_opengm_room_segmentation_log_1c97f8((char *)("380Relo: success, goto origin"));
        if (local_35 != '\0') {
          pfVar3 = (float *)((float *)FUN_001c98fc());
          local_260 = *pfVar3;
          fStack_25c = pfVar3[1];
          fStack_258 = pfVar3[2];
          FUN_001fbadc((float *)(&local_20c),(float *)(&local_260),(float *)(afStack_26c));
          FUN_001e8648((undefined4 *)(afStack_26c));
        }
        FUN_001eb53c((undefined4)(local_3c));
      }
      else {
        mod_19a98c_gpc_opengm_room_segmentation_log_1c97f8((char *)("380Relo: failed, goto origin"));
        FUN_001e8948();
        FUN_001eb01e((undefined4)(0x28),(int)(0));
        FUN_001eb53c((undefined4)(3));
      }
    }
  }
  else {
    mod_19a98c_gpc_opengm_room_segmentation_log_1c97f8((char *)("relocation method config wrong!"));
  }
  return;
}

