package com.google.android.gms.common.api.internal;
// SourceFile: com.google.android.gms:play-services-base@@17.6.0 from classes.dex
public abstract class DataHolderNotifier implements com.google.android.gms.common.api.internal.ListenerHolder$Notifier {
    private final com.google.android.gms.common.data.DataHolder zaa;

    protected <init>(com.google.android.gms.common.data.DataHolder):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.common.api.internal.DataHolderNotifier->zaa:com.google.android.gms.common.data.DataHolder
        // invoke: java.lang.Object.<init>():void
    }
    public final notifyListener(java.lang.Object):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.common.api.internal.DataHolderNotifier->zaa:com.google.android.gms.common.data.DataHolder
        // invoke: com.google.android.gms.common.api.internal.DataHolderNotifier.notifyListener(java.lang.Object, com.google.android.gms.common.data.DataHolder):void
    }
    protected abstract notifyListener(java.lang.Object, com.google.android.gms.common.data.DataHolder):void {
    }
    public onNotifyListenerFailed():void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.common.api.internal.DataHolderNotifier->zaa:com.google.android.gms.common.data.DataHolder
        // invoke: com.google.android.gms.common.data.DataHolder.close():void
    }
}
