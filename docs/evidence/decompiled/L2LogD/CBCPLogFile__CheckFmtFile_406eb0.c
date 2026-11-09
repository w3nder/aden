// CBCPLogFile::CheckFmtFile() @ 0x406eb0 (L2LogD.exe)

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* CBCPLogFile::CheckFmtFile() */

void __thiscall CBCPLogFile::CheckFmtFile(CBCPLogFile *this)

{
  char cVar1;
  HANDLE pvVar2;
  char *pcVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  char *pcVar7;
  undefined1 local_1254 [4];
  undefined4 local_1250;
  undefined2 local_124c [2046];
  _WIN32_FIND_DATAW local_250;
  
  local_250.cAlternateFileName[0xc] = L'溺';
  local_250.cAlternateFileName[0xd] = L'@';
  FUN_00403a70(&PTR_LAB_00423d80);
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_019d6970);
  pvVar2 = FindFirstFileW((LPCWSTR)&PTR_DAT_00422ea8,&local_250);
  if (pvVar2 == (HANDLE)0xffffffff) {
    pvVar2 = CreateFileW((LPCWSTR)&PTR_DAT_00422ea8,0x40000000,1,(LPSECURITY_ATTRIBUTES)0x0,1,0x80,
                         (HANDLE)0x0);
    if (pvVar2 != (HANDLE)0xffffffff) {
      local_1250 = DAT_00423d78;
      local_124c[0] = DAT_00423d7c;
      puVar5 = (undefined4 *)(local_1254 + 3);
      do {
        puVar6 = puVar5;
        puVar5 = (undefined4 *)((int)puVar6 + 1);
      } while (*(char *)((int)puVar6 + 1) != '\0');
      *(undefined4 *)((int)puVar6 + 1) = DAT_00423d70;
      *(undefined1 *)((int)puVar6 + 5) = DAT_00423d74;
      puVar5 = (undefined4 *)(local_1254 + 3);
      do {
        pcVar7 = (char *)((int)puVar5 + 1);
        puVar5 = (undefined4 *)((int)puVar5 + 1);
      } while (*pcVar7 != '\0');
      pcVar7 = 
      "1       SQLCHAR\t      0       50      \",\"                       1     act_time           \"\"\r\n"
      ;
      for (iVar4 = 0x17; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar5 = *(undefined4 *)pcVar7;
        pcVar7 = pcVar7 + 4;
        puVar5 = puVar5 + 1;
      }
      *(undefined2 *)puVar5 = *(undefined2 *)pcVar7;
      puVar5 = (undefined4 *)(local_1254 + 3);
      do {
        pcVar7 = (char *)((int)puVar5 + 1);
        puVar5 = (undefined4 *)((int)puVar5 + 1);
      } while (*pcVar7 != '\0');
      pcVar7 = 
      "2       SQLCHAR       0       50      \",\"                       2     log_id             \"\"\r\n"
      ;
      for (iVar4 = 0x17; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar5 = *(undefined4 *)pcVar7;
        pcVar7 = pcVar7 + 4;
        puVar5 = puVar5 + 1;
      }
      *(undefined2 *)puVar5 = *(undefined2 *)pcVar7;
      puVar5 = (undefined4 *)(local_1254 + 3);
      do {
        pcVar7 = (char *)((int)puVar5 + 1);
        puVar5 = (undefined4 *)((int)puVar5 + 1);
      } while (*pcVar7 != '\0');
      pcVar7 = 
      "3       SQLCHAR       0       50      \",\"                       3     actor              \"\"\r\n"
      ;
      for (iVar4 = 0x17; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar5 = *(undefined4 *)pcVar7;
        pcVar7 = pcVar7 + 4;
        puVar5 = puVar5 + 1;
      }
      *(undefined2 *)puVar5 = *(undefined2 *)pcVar7;
      puVar5 = (undefined4 *)(local_1254 + 3);
      do {
        pcVar7 = (char *)((int)puVar5 + 1);
        puVar5 = (undefined4 *)((int)puVar5 + 1);
      } while (*pcVar7 != '\0');
      pcVar7 = 
      "4       SQLCHAR       0       50      \",\"                       4     actor_account      \"\"\r\n"
      ;
      for (iVar4 = 0x17; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar5 = *(undefined4 *)pcVar7;
        pcVar7 = pcVar7 + 4;
        puVar5 = puVar5 + 1;
      }
      *(undefined2 *)puVar5 = *(undefined2 *)pcVar7;
      puVar5 = (undefined4 *)(local_1254 + 3);
      do {
        pcVar7 = (char *)((int)puVar5 + 1);
        puVar5 = (undefined4 *)((int)puVar5 + 1);
      } while (*pcVar7 != '\0');
      pcVar7 = 
      "5       SQLCHAR       0       50      \",\"                       5     target             \"\"\r\n"
      ;
      for (iVar4 = 0x17; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar5 = *(undefined4 *)pcVar7;
        pcVar7 = pcVar7 + 4;
        puVar5 = puVar5 + 1;
      }
      *(undefined2 *)puVar5 = *(undefined2 *)pcVar7;
      puVar5 = (undefined4 *)(local_1254 + 3);
      do {
        pcVar7 = (char *)((int)puVar5 + 1);
        puVar5 = (undefined4 *)((int)puVar5 + 1);
      } while (*pcVar7 != '\0');
      pcVar7 = 
      "6       SQLCHAR       0       50      \",\"                       6     target_account     \"\"\r\n"
      ;
      for (iVar4 = 0x17; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar5 = *(undefined4 *)pcVar7;
        pcVar7 = pcVar7 + 4;
        puVar5 = puVar5 + 1;
      }
      *(undefined2 *)puVar5 = *(undefined2 *)pcVar7;
      puVar5 = (undefined4 *)(local_1254 + 3);
      do {
        pcVar7 = (char *)((int)puVar5 + 1);
        puVar5 = (undefined4 *)((int)puVar5 + 1);
      } while (*pcVar7 != '\0');
      pcVar7 = 
      "7       SQLCHAR       0       50       \",\"                       7     location_x         \"\"\r\n"
      ;
      for (iVar4 = 0x17; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar5 = *(undefined4 *)pcVar7;
        pcVar7 = pcVar7 + 4;
        puVar5 = puVar5 + 1;
      }
      *(undefined2 *)puVar5 = *(undefined2 *)pcVar7;
      *(char *)((int)puVar5 + 2) = pcVar7[2];
      puVar5 = (undefined4 *)(local_1254 + 3);
      do {
        pcVar7 = (char *)((int)puVar5 + 1);
        puVar5 = (undefined4 *)((int)puVar5 + 1);
      } while (*pcVar7 != '\0');
      pcVar7 = 
      "8       SQLCHAR       0       50       \",\"                       8     location_y         \"\"\r\n"
      ;
      for (iVar4 = 0x17; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar5 = *(undefined4 *)pcVar7;
        pcVar7 = pcVar7 + 4;
        puVar5 = puVar5 + 1;
      }
      *(undefined2 *)puVar5 = *(undefined2 *)pcVar7;
      *(char *)((int)puVar5 + 2) = pcVar7[2];
      puVar5 = (undefined4 *)(local_1254 + 3);
      do {
        pcVar7 = (char *)((int)puVar5 + 1);
        puVar5 = (undefined4 *)((int)puVar5 + 1);
      } while (*pcVar7 != '\0');
      pcVar7 = 
      "9       SQLCHAR       0       50       \",\"                       9     location_z         \"\"\r\n"
      ;
      for (iVar4 = 0x17; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar5 = *(undefined4 *)pcVar7;
        pcVar7 = pcVar7 + 4;
        puVar5 = puVar5 + 1;
      }
      *(undefined2 *)puVar5 = *(undefined2 *)pcVar7;
      *(char *)((int)puVar5 + 2) = pcVar7[2];
      puVar5 = (undefined4 *)(local_1254 + 3);
      do {
        pcVar7 = (char *)((int)puVar5 + 1);
        puVar5 = (undefined4 *)((int)puVar5 + 1);
      } while (*pcVar7 != '\0');
      pcVar7 = 
      "10      SQLCHAR       0       50      \",\"                       10    etc_str1           Korean_Wansung_CI_AS\r\n"
      ;
      for (iVar4 = 0x1c; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar5 = *(undefined4 *)pcVar7;
        pcVar7 = pcVar7 + 4;
        puVar5 = puVar5 + 1;
      }
      puVar5 = (undefined4 *)(local_1254 + 3);
      do {
        pcVar7 = (char *)((int)puVar5 + 1);
        puVar5 = (undefined4 *)((int)puVar5 + 1);
      } while (*pcVar7 != '\0');
      pcVar7 = 
      "11      SQLCHAR       0       50      \",\"                       11    etc_str2           Korean_Wansung_CI_AS\r\n"
      ;
      for (iVar4 = 0x1c; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar5 = *(undefined4 *)pcVar7;
        pcVar7 = pcVar7 + 4;
        puVar5 = puVar5 + 1;
      }
      puVar5 = (undefined4 *)(local_1254 + 3);
      do {
        pcVar7 = (char *)((int)puVar5 + 1);
        puVar5 = (undefined4 *)((int)puVar5 + 1);
      } while (*pcVar7 != '\0');
      pcVar7 = 
      "12      SQLCHAR       0       50      \",\"                       12    etc_str3           Korean_Wansung_CI_AS\r\n"
      ;
      for (iVar4 = 0x1c; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar5 = *(undefined4 *)pcVar7;
        pcVar7 = pcVar7 + 4;
        puVar5 = puVar5 + 1;
      }
      puVar5 = (undefined4 *)(local_1254 + 3);
      do {
        pcVar7 = (char *)((int)puVar5 + 1);
        puVar5 = (undefined4 *)((int)puVar5 + 1);
      } while (*pcVar7 != '\0');
      pcVar7 = 
      "13      SQLCHAR       0       50       \",\"                       13    etc_num1           \"\"\r\n"
      ;
      for (iVar4 = 0x17; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar5 = *(undefined4 *)pcVar7;
        pcVar7 = pcVar7 + 4;
        puVar5 = puVar5 + 1;
      }
      *(undefined2 *)puVar5 = *(undefined2 *)pcVar7;
      *(char *)((int)puVar5 + 2) = pcVar7[2];
      puVar5 = (undefined4 *)(local_1254 + 3);
      do {
        pcVar7 = (char *)((int)puVar5 + 1);
        puVar5 = (undefined4 *)((int)puVar5 + 1);
      } while (*pcVar7 != '\0');
      pcVar7 = 
      "14      SQLCHAR       0       50       \",\"                       14    etc_num2           \"\"\r\n"
      ;
      for (iVar4 = 0x17; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar5 = *(undefined4 *)pcVar7;
        pcVar7 = pcVar7 + 4;
        puVar5 = puVar5 + 1;
      }
      *(undefined2 *)puVar5 = *(undefined2 *)pcVar7;
      *(char *)((int)puVar5 + 2) = pcVar7[2];
      puVar5 = (undefined4 *)(local_1254 + 3);
      do {
        pcVar7 = (char *)((int)puVar5 + 1);
        puVar5 = (undefined4 *)((int)puVar5 + 1);
      } while (*pcVar7 != '\0');
      pcVar7 = 
      "15      SQLCHAR       0       50       \",\"                       15    etc_num3           \"\"\r\n"
      ;
      for (iVar4 = 0x17; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar5 = *(undefined4 *)pcVar7;
        pcVar7 = pcVar7 + 4;
        puVar5 = puVar5 + 1;
      }
      *(undefined2 *)puVar5 = *(undefined2 *)pcVar7;
      *(char *)((int)puVar5 + 2) = pcVar7[2];
      puVar5 = (undefined4 *)(local_1254 + 3);
      do {
        pcVar7 = (char *)((int)puVar5 + 1);
        puVar5 = (undefined4 *)((int)puVar5 + 1);
      } while (*pcVar7 != '\0');
      pcVar7 = 
      "16      SQLCHAR       0       50       \",\"                       16    etc_num4           \"\"\r\n"
      ;
      for (iVar4 = 0x17; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar5 = *(undefined4 *)pcVar7;
        pcVar7 = pcVar7 + 4;
        puVar5 = puVar5 + 1;
      }
      *(undefined2 *)puVar5 = *(undefined2 *)pcVar7;
      *(char *)((int)puVar5 + 2) = pcVar7[2];
      puVar5 = (undefined4 *)(local_1254 + 3);
      do {
        pcVar7 = (char *)((int)puVar5 + 1);
        puVar5 = (undefined4 *)((int)puVar5 + 1);
      } while (*pcVar7 != '\0');
      pcVar7 = 
      "17      SQLCHAR       0       50       \",\"                       17    etc_num5           \"\"\r\n"
      ;
      for (iVar4 = 0x17; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar5 = *(undefined4 *)pcVar7;
        pcVar7 = pcVar7 + 4;
        puVar5 = puVar5 + 1;
      }
      *(undefined2 *)puVar5 = *(undefined2 *)pcVar7;
      *(char *)((int)puVar5 + 2) = pcVar7[2];
      puVar5 = (undefined4 *)(local_1254 + 3);
      do {
        pcVar7 = (char *)((int)puVar5 + 1);
        puVar5 = (undefined4 *)((int)puVar5 + 1);
      } while (*pcVar7 != '\0');
      pcVar7 = 
      "18      SQLCHAR       0       50       \",\"                       18    etc_num6           \"\"\r\n"
      ;
      for (iVar4 = 0x17; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar5 = *(undefined4 *)pcVar7;
        pcVar7 = pcVar7 + 4;
        puVar5 = puVar5 + 1;
      }
      *(undefined2 *)puVar5 = *(undefined2 *)pcVar7;
      *(char *)((int)puVar5 + 2) = pcVar7[2];
      puVar5 = (undefined4 *)(local_1254 + 3);
      do {
        pcVar7 = (char *)((int)puVar5 + 1);
        puVar5 = (undefined4 *)((int)puVar5 + 1);
      } while (*pcVar7 != '\0');
      pcVar7 = 
      "19      SQLCHAR       0       50       \",\"                       19    etc_num7           \"\"\r\n"
      ;
      for (iVar4 = 0x17; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar5 = *(undefined4 *)pcVar7;
        pcVar7 = pcVar7 + 4;
        puVar5 = puVar5 + 1;
      }
      *(undefined2 *)puVar5 = *(undefined2 *)pcVar7;
      *(char *)((int)puVar5 + 2) = pcVar7[2];
      puVar5 = (undefined4 *)(local_1254 + 3);
      do {
        pcVar7 = (char *)((int)puVar5 + 1);
        puVar5 = (undefined4 *)((int)puVar5 + 1);
      } while (*pcVar7 != '\0');
      pcVar7 = 
      "20      SQLCHAR       0       50       \",\"                       20    etc_num8           \"\"\r\n"
      ;
      for (iVar4 = 0x17; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar5 = *(undefined4 *)pcVar7;
        pcVar7 = pcVar7 + 4;
        puVar5 = puVar5 + 1;
      }
      *(undefined2 *)puVar5 = *(undefined2 *)pcVar7;
      *(char *)((int)puVar5 + 2) = pcVar7[2];
      puVar5 = (undefined4 *)(local_1254 + 3);
      do {
        pcVar7 = (char *)((int)puVar5 + 1);
        puVar5 = (undefined4 *)((int)puVar5 + 1);
      } while (*pcVar7 != '\0');
      pcVar7 = 
      "21      SQLCHAR       0       50       \",\"                       21    etc_num9           \"\"\r\n"
      ;
      for (iVar4 = 0x17; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar5 = *(undefined4 *)pcVar7;
        pcVar7 = pcVar7 + 4;
        puVar5 = puVar5 + 1;
      }
      *(undefined2 *)puVar5 = *(undefined2 *)pcVar7;
      *(char *)((int)puVar5 + 2) = pcVar7[2];
      puVar5 = (undefined4 *)(local_1254 + 3);
      do {
        pcVar7 = (char *)((int)puVar5 + 1);
        puVar5 = (undefined4 *)((int)puVar5 + 1);
      } while (*pcVar7 != '\0');
      pcVar7 = 
      "22      SQLCHAR       0       50       \",\"                    22    etc_num10          \"\"\r\n"
      ;
      for (iVar4 = 0x17; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar5 = *(undefined4 *)pcVar7;
        pcVar7 = pcVar7 + 4;
        puVar5 = puVar5 + 1;
      }
      puVar5 = (undefined4 *)(local_1254 + 3);
      do {
        pcVar7 = (char *)((int)puVar5 + 1);
        puVar5 = (undefined4 *)((int)puVar5 + 1);
      } while (*pcVar7 != '\0');
      pcVar7 = 
      "23       SQLCHAR       0       50      \",\"                       23     STR_actor              Korean_Wansung_CI_AS\r\n"
      ;
      for (iVar4 = 0x1d; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar5 = *(undefined4 *)pcVar7;
        pcVar7 = pcVar7 + 4;
        puVar5 = puVar5 + 1;
      }
      *(undefined2 *)puVar5 = *(undefined2 *)pcVar7;
      puVar5 = (undefined4 *)(local_1254 + 3);
      do {
        pcVar7 = (char *)((int)puVar5 + 1);
        puVar5 = (undefined4 *)((int)puVar5 + 1);
      } while (*pcVar7 != '\0');
      pcVar7 = 
      "24       SQLCHAR       0       50      \",\"                       24     STR_actor_account      Korean_Wansung_CI_AS\r\n"
      ;
      for (iVar4 = 0x1d; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar5 = *(undefined4 *)pcVar7;
        pcVar7 = pcVar7 + 4;
        puVar5 = puVar5 + 1;
      }
      *(undefined2 *)puVar5 = *(undefined2 *)pcVar7;
      puVar5 = (undefined4 *)(local_1254 + 3);
      do {
        pcVar7 = (char *)((int)puVar5 + 1);
        puVar5 = (undefined4 *)((int)puVar5 + 1);
      } while (*pcVar7 != '\0');
      pcVar7 = 
      "25       SQLCHAR       0       50      \",\"                       25     STR_target             Korean_Wansung_CI_AS\r\n"
      ;
      for (iVar4 = 0x1d; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar5 = *(undefined4 *)pcVar7;
        pcVar7 = pcVar7 + 4;
        puVar5 = puVar5 + 1;
      }
      *(undefined2 *)puVar5 = *(undefined2 *)pcVar7;
      puVar5 = (undefined4 *)(local_1254 + 3);
      do {
        pcVar7 = (char *)((int)puVar5 + 1);
        puVar5 = (undefined4 *)((int)puVar5 + 1);
      } while (*pcVar7 != '\0');
      pcVar7 = 
      "26       SQLCHAR       0       50      \",\"                       26     STR_target_account     Korean_Wansung_CI_AS\r\n"
      ;
      for (iVar4 = 0x1d; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar5 = *(undefined4 *)pcVar7;
        pcVar7 = pcVar7 + 4;
        puVar5 = puVar5 + 1;
      }
      *(undefined2 *)puVar5 = *(undefined2 *)pcVar7;
      puVar5 = (undefined4 *)(local_1254 + 3);
      do {
        pcVar7 = (char *)((int)puVar5 + 1);
        puVar5 = (undefined4 *)((int)puVar5 + 1);
      } while (*pcVar7 != '\0');
      pcVar7 = 
      "27       SQLCHAR       0       50      \"\\r\\n\"                  27     item_id     \"\"\r\n"
      ;
      for (iVar4 = 0x15; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar5 = *(undefined4 *)pcVar7;
        pcVar7 = pcVar7 + 4;
        puVar5 = puVar5 + 1;
      }
      *(undefined2 *)puVar5 = *(undefined2 *)pcVar7;
      pcVar3 = (char *)&local_1250;
      *(char *)((int)puVar5 + 2) = pcVar7[2];
      do {
        cVar1 = *pcVar3;
        pcVar3 = pcVar3 + 1;
      } while (cVar1 != '\0');
      WriteFile(pvVar2,&local_1250,(int)pcVar3 - ((int)&local_1250 + 1),(LPDWORD)local_1254,
                (LPOVERLAPPED)0x0);
      FlushFileBuffers(pvVar2);
      CloseHandle(pvVar2);
    }
  }
  else {
    FindClose(pvVar2);
  }
  pvVar2 = FindFirstFileW(L"chat_data.fmt",&local_250);
  if (pvVar2 == (HANDLE)0xffffffff) {
    pvVar2 = CreateFileW(L"chat_data.fmt",0x40000000,1,(LPSECURITY_ATTRIBUTES)0x0,1,0x80,(HANDLE)0x0
                        );
    if (pvVar2 != (HANDLE)0xffffffff) {
      local_1250 = DAT_00423d78;
      local_124c[0] = DAT_00423d7c;
      puVar5 = (undefined4 *)(local_1254 + 3);
      do {
        puVar6 = puVar5;
        puVar5 = (undefined4 *)((int)puVar6 + 1);
      } while (*(char *)((int)puVar6 + 1) != '\0');
      *(undefined4 *)((int)puVar6 + 1) = DAT_004232c0;
      *(undefined1 *)((int)puVar6 + 5) = DAT_004232c4;
      puVar5 = (undefined4 *)(local_1254 + 3);
      do {
        pcVar7 = (char *)((int)puVar5 + 1);
        puVar5 = (undefined4 *)((int)puVar5 + 1);
      } while (*pcVar7 != '\0');
      pcVar7 = 
      "1       SQLCHAR\t      0       50      \",\"                       1     act_time           \"\"\r\n"
      ;
      for (iVar4 = 0x17; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar5 = *(undefined4 *)pcVar7;
        pcVar7 = pcVar7 + 4;
        puVar5 = puVar5 + 1;
      }
      *(undefined2 *)puVar5 = *(undefined2 *)pcVar7;
      puVar5 = (undefined4 *)(local_1254 + 3);
      do {
        pcVar7 = (char *)((int)puVar5 + 1);
        puVar5 = (undefined4 *)((int)puVar5 + 1);
      } while (*pcVar7 != '\0');
      pcVar7 = 
      "2       SQLCHAR       0       50      \",\"                       2     log_id             \"\"\r\n"
      ;
      for (iVar4 = 0x17; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar5 = *(undefined4 *)pcVar7;
        pcVar7 = pcVar7 + 4;
        puVar5 = puVar5 + 1;
      }
      *(undefined2 *)puVar5 = *(undefined2 *)pcVar7;
      puVar5 = (undefined4 *)(local_1254 + 3);
      do {
        pcVar7 = (char *)((int)puVar5 + 1);
        puVar5 = (undefined4 *)((int)puVar5 + 1);
      } while (*pcVar7 != '\0');
      pcVar7 = 
      "3       SQLCHAR       0       50      \",\"                       3     actor              \"\"\r\n"
      ;
      for (iVar4 = 0x17; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar5 = *(undefined4 *)pcVar7;
        pcVar7 = pcVar7 + 4;
        puVar5 = puVar5 + 1;
      }
      *(undefined2 *)puVar5 = *(undefined2 *)pcVar7;
      puVar5 = (undefined4 *)(local_1254 + 3);
      do {
        pcVar7 = (char *)((int)puVar5 + 1);
        puVar5 = (undefined4 *)((int)puVar5 + 1);
      } while (*pcVar7 != '\0');
      pcVar7 = 
      "4       SQLCHAR       0       50      \",\"                       4     target             \"\"\r\n"
      ;
      for (iVar4 = 0x17; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar5 = *(undefined4 *)pcVar7;
        pcVar7 = pcVar7 + 4;
        puVar5 = puVar5 + 1;
      }
      *(undefined2 *)puVar5 = *(undefined2 *)pcVar7;
      puVar5 = (undefined4 *)(local_1254 + 3);
      do {
        pcVar7 = (char *)((int)puVar5 + 1);
        puVar5 = (undefined4 *)((int)puVar5 + 1);
      } while (*pcVar7 != '\0');
      pcVar7 = 
      "5       SQLCHAR       0       50       \",\"                       5     location_x         \"\"\r\n"
      ;
      for (iVar4 = 0x17; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar5 = *(undefined4 *)pcVar7;
        pcVar7 = pcVar7 + 4;
        puVar5 = puVar5 + 1;
      }
      *(undefined2 *)puVar5 = *(undefined2 *)pcVar7;
      *(char *)((int)puVar5 + 2) = pcVar7[2];
      puVar5 = (undefined4 *)(local_1254 + 3);
      do {
        pcVar7 = (char *)((int)puVar5 + 1);
        puVar5 = (undefined4 *)((int)puVar5 + 1);
      } while (*pcVar7 != '\0');
      pcVar7 = 
      "6       SQLCHAR       0       50       \",\"                       6     location_y         \"\"\r\n"
      ;
      for (iVar4 = 0x17; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar5 = *(undefined4 *)pcVar7;
        pcVar7 = pcVar7 + 4;
        puVar5 = puVar5 + 1;
      }
      *(undefined2 *)puVar5 = *(undefined2 *)pcVar7;
      *(char *)((int)puVar5 + 2) = pcVar7[2];
      puVar5 = (undefined4 *)(local_1254 + 3);
      do {
        pcVar7 = (char *)((int)puVar5 + 1);
        puVar5 = (undefined4 *)((int)puVar5 + 1);
      } while (*pcVar7 != '\0');
      pcVar7 = 
      "7       SQLCHAR       0       50       \",\"                       7     location_z         \"\"\r\n"
      ;
      for (iVar4 = 0x17; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar5 = *(undefined4 *)pcVar7;
        pcVar7 = pcVar7 + 4;
        puVar5 = puVar5 + 1;
      }
      *(undefined2 *)puVar5 = *(undefined2 *)pcVar7;
      *(char *)((int)puVar5 + 2) = pcVar7[2];
      pcVar7 = local_1254 + 3;
      do {
        pcVar3 = pcVar7 + 1;
        pcVar7 = pcVar7 + 1;
      } while (*pcVar3 != '\0');
      pcVar3 = 
      "8      SQLCHAR       0       50      \",\"                       8    say           Korean_Wansung_CI_AS\r\n"
      ;
      for (iVar4 = 0x1a; iVar4 != 0; iVar4 = iVar4 + -1) {
        *(undefined4 *)pcVar7 = *(undefined4 *)pcVar3;
        pcVar3 = pcVar3 + 4;
        pcVar7 = pcVar7 + 4;
      }
      *pcVar7 = *pcVar3;
      puVar5 = (undefined4 *)(local_1254 + 3);
      do {
        pcVar7 = (char *)((int)puVar5 + 1);
        puVar5 = (undefined4 *)((int)puVar5 + 1);
      } while (*pcVar7 != '\0');
      pcVar7 = 
      "9       SQLCHAR       0       50      \",\"                       9     STR_actor              Korean_Wansung_CI_AS\r\n"
      ;
      for (iVar4 = 0x1d; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar5 = *(undefined4 *)pcVar7;
        pcVar7 = pcVar7 + 4;
        puVar5 = puVar5 + 1;
      }
      puVar5 = (undefined4 *)(local_1254 + 3);
      do {
        pcVar7 = (char *)((int)puVar5 + 1);
        puVar5 = (undefined4 *)((int)puVar5 + 1);
      } while (*pcVar7 != '\0');
      pcVar7 = (char *)&local_1250;
      pcVar3 = 
      "10       SQLCHAR       0       50      \"\\r\\n\"                  10     STR_target             Korean_Wansung_CI_AS\r\n"
      ;
      for (iVar4 = 0x1d; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar5 = *(undefined4 *)pcVar3;
        pcVar3 = pcVar3 + 4;
        puVar5 = puVar5 + 1;
      }
      do {
        cVar1 = *pcVar7;
        pcVar7 = pcVar7 + 1;
      } while (cVar1 != '\0');
      WriteFile(pvVar2,&local_1250,(int)pcVar7 - ((int)&local_1250 + 1),(LPDWORD)local_1254,
                (LPOVERLAPPED)0x0);
      FlushFileBuffers(pvVar2);
      CloseHandle(pvVar2);
    }
  }
  else {
    FindClose(pvVar2);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_019d6970);
  FUN_00403ac0();
  return;
}

