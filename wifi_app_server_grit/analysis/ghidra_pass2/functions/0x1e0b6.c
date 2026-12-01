
cJSON_bool cJSON_Compare(cJSON *a,cJSON *b,cJSON_bool case_sensitive)

{
  cJSON_bool cVar1;
  cJSON *pcVar2;
  cJSON *pcVar3;
  byte extraout_r3;
  bool bVar4;
  
  if ((((a == (cJSON *)0x0) || (b == (cJSON *)0x0)) || (((b->type ^ a->type) & 0xffU) != 0)) ||
     (cVar1 = cJSON_IsInvalid(a), cVar1 != 0)) {
    return 0;
  }
  if (extraout_r3 != 8) {
    if (extraout_r3 < 9) {
      if (extraout_r3 == 0) {
        return 0;
      }
      if (extraout_r3 < 3) goto LAB_0001e0f4;
      bVar4 = extraout_r3 == 4;
    }
    else {
      if (extraout_r3 == 0x20) goto LAB_0001e0f4;
      if (extraout_r3 < 0x21) {
        bVar4 = extraout_r3 == 0x10;
      }
      else {
        if (extraout_r3 == 0x40) goto LAB_0001e0f4;
        bVar4 = extraout_r3 == 0x80;
      }
    }
    if (!bVar4) {
      return 0;
    }
  }
LAB_0001e0f4:
  if (a != b) {
    if (extraout_r3 == 8) {
      return (uint)(a->valuedouble == b->valuedouble);
    }
    if (8 < extraout_r3) {
      if (extraout_r3 == 0x20) {
        pcVar2 = b->child;
        for (pcVar3 = a->child; pcVar3 != (cJSON *)0x0; pcVar3 = pcVar3->next) {
          if (pcVar2 == (cJSON *)0x0) {
            return 0;
          }
          cVar1 = cJSON_Compare(pcVar3,pcVar2,case_sensitive);
          if (cVar1 == 0) {
            return 0;
          }
          pcVar2 = pcVar2->next;
        }
      }
      else {
        if (extraout_r3 < 0x21) {
          bVar4 = extraout_r3 == 0x10;
        }
        else {
          if (extraout_r3 == 0x40) {
            pcVar2 = a->child;
            while( true ) {
              if (pcVar2 == (cJSON *)0x0) {
                pcVar2 = b->child;
                while( true ) {
                  if (pcVar2 == (cJSON *)0x0) {
                    return 1;
                  }
                  pcVar3 = (cJSON *)FUN_0001ce84(a,pcVar2->string,case_sensitive);
                  if (pcVar3 == (cJSON *)0x0) break;
                  cVar1 = cJSON_Compare(pcVar2,pcVar3,case_sensitive);
                  if (cVar1 == 0) {
                    return 0;
                  }
                  pcVar2 = pcVar2->next;
                }
                return 0;
              }
              pcVar3 = (cJSON *)FUN_0001ce84(b,pcVar2->string,case_sensitive);
              if (pcVar3 == (cJSON *)0x0) {
                return 0;
              }
              cVar1 = cJSON_Compare(pcVar2,pcVar3,case_sensitive);
              if (cVar1 == 0) break;
              pcVar2 = pcVar2->next;
            }
            return 0;
          }
          bVar4 = extraout_r3 == 0x80;
        }
        if (!bVar4) {
          return 0;
        }
        if (a->valuestring == (char *)0x0) {
          return 0;
        }
        if (b->valuestring == (char *)0x0) {
          return 0;
        }
        pcVar2 = (cJSON *)strcmp(a->valuestring,b->valuestring);
      }
      return (uint)(pcVar2 == (cJSON *)0x0);
    }
    if (extraout_r3 == 0) {
      return 0;
    }
    if ((2 < extraout_r3) && (extraout_r3 != 4)) {
      return 0;
    }
  }
  return 1;
}

