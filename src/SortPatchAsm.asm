.code

extern QObject_doSetObjectName : dq
extern QObject_setObjectName : dq
extern QDialog_showEvent : dq

extern SortPatch_HandleDoSetObjectName : proc

SortPatch_HookDoSetObjectName proc
    push rcx
    push rdx
    sub rsp, 28h
    call SortPatch_HandleDoSetObjectName
    add rsp, 28h
    pop rdx
    pop rcx
    jmp [QObject_doSetObjectName]
SortPatch_HookDoSetObjectName endp

extern SortPatch_HandleSetObjectName : proc

SortPatch_HookSetObjectName proc
    push rcx
    push rdx
    sub rsp, 28h
    call SortPatch_HandleSetObjectName
    add rsp, 28h
    pop rdx
    pop rcx
    jmp [QObject_setObjectName]
SortPatch_HookSetObjectName endp

extern SortPatch_HandleDialogShowEvent : proc

SortPatch_HookDialogShowEvent proc
    push rcx
    push rdx
    sub rsp, 28h
    call SortPatch_HandleDialogShowEvent
    add rsp, 28h
    pop rdx
    pop rcx
    jmp [QDialog_showEvent]
SortPatch_HookDialogShowEvent endp

end
