package com.google.android.gms.common.api.internal;
// SourceFile: com.google.android.gms:play-services-base@@17.6.0 from classes.dex
public final class ListenerHolder {
    private final com.google.android.gms.common.api.internal.zabv zaa;
    private java.lang.Object zab;
    private com.google.android.gms.common.api.internal.ListenerHolder$ListenerKey zac;

    <init>(android.os.Looper, java.lang.Object, java.lang.String):void {
        // registers=5, insnsUnits=30, instructions=14, tries=0
        // const-string: "Listener must not be null"
        // type-ref: com.google.android.gms.common.api.internal.zabv
        // type-ref: com.google.android.gms.common.api.internal.ListenerHolder$ListenerKey
        // field-ref: com.google.android.gms.common.api.internal.ListenerHolder->zaa:com.google.android.gms.common.api.internal.zabv
        // field-ref: com.google.android.gms.common.api.internal.ListenerHolder->zab:java.lang.Object
        // field-ref: com.google.android.gms.common.api.internal.ListenerHolder->zac:com.google.android.gms.common.api.internal.ListenerHolder$ListenerKey
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.android.gms.common.api.internal.zabv.<init>(com.google.android.gms.common.api.internal.ListenerHolder, android.os.Looper):void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotEmpty(java.lang.String):java.lang.String
        // invoke: com.google.android.gms.common.api.internal.ListenerHolder$ListenerKey.<init>(java.lang.Object, java.lang.String):void
    }
    public clear():void {
        // registers=2, insnsUnits=6, instructions=4, tries=0
        // field-ref: com.google.android.gms.common.api.internal.ListenerHolder->zab:java.lang.Object
        // field-ref: com.google.android.gms.common.api.internal.ListenerHolder->zac:com.google.android.gms.common.api.internal.ListenerHolder$ListenerKey
    }
    public getListenerKey():com.google.android.gms.common.api.internal.ListenerHolder$ListenerKey {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.api.internal.ListenerHolder->zac:com.google.android.gms.common.api.internal.ListenerHolder$ListenerKey
    }
    public hasListener():boolean {
        // registers=2, insnsUnits=8, instructions=6, tries=0
        // field-ref: com.google.android.gms.common.api.internal.ListenerHolder->zab:java.lang.Object
    }
    public notifyListener(com.google.android.gms.common.api.internal.ListenerHolder$Notifier):void {
        // registers=4, insnsUnits=18, instructions=9, tries=0
        // const-string: "Notifier must not be null"
        // field-ref: com.google.android.gms.common.api.internal.ListenerHolder->zaa:com.google.android.gms.common.api.internal.zabv
        // field-ref: com.google.android.gms.common.api.internal.ListenerHolder->zaa:com.google.android.gms.common.api.internal.zabv
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.api.internal.zabv.obtainMessage(int, java.lang.Object):android.os.Message
        // invoke: com.google.android.gms.common.api.internal.zabv.sendMessage(android.os.Message):boolean
    }
    notifyListenerInternal(com.google.android.gms.common.api.internal.ListenerHolder$Notifier):void {
        // registers=3, insnsUnits=17, instructions=9, tries=1
        // field-ref: com.google.android.gms.common.api.internal.ListenerHolder->zab:java.lang.Object
        // invoke: com.google.android.gms.common.api.internal.ListenerHolder$Notifier.onNotifyListenerFailed():void
        // invoke: com.google.android.gms.common.api.internal.ListenerHolder$Notifier.notifyListener(java.lang.Object):void
        // invoke: com.google.android.gms.common.api.internal.ListenerHolder$Notifier.onNotifyListenerFailed():void
    }
}
