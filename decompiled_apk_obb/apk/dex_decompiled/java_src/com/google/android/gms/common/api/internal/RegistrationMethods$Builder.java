package com.google.android.gms.common.api.internal;
// SourceFile: com.google.android.gms:play-services-base@@17.6.0 from classes.dex
public class RegistrationMethods$Builder {
    private com.google.android.gms.common.api.internal.RemoteCall zaa;
    private com.google.android.gms.common.api.internal.RemoteCall zab;
    private java.lang.Runnable zac;
    private com.google.android.gms.common.api.internal.ListenerHolder zad;
    private com.google.android.gms.common.Feature[] zae;
    private boolean zaf;
    private int zag;

    private <init>():void {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.google.android.gms.common.api.internal.zace->zaa:java.lang.Runnable
        // field-ref: com.google.android.gms.common.api.internal.RegistrationMethods$Builder->zac:java.lang.Runnable
        // field-ref: com.google.android.gms.common.api.internal.RegistrationMethods$Builder->zaf:boolean
        // invoke: java.lang.Object.<init>():void
    }
    <init>(com.google.android.gms.common.api.internal.zacd):void {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.google.android.gms.common.api.internal.zace->zaa:java.lang.Runnable
        // field-ref: com.google.android.gms.common.api.internal.RegistrationMethods$Builder->zac:java.lang.Runnable
        // field-ref: com.google.android.gms.common.api.internal.RegistrationMethods$Builder->zaf:boolean
        // invoke: java.lang.Object.<init>():void
    }
    static zab(com.google.android.gms.common.api.internal.RegistrationMethods$Builder):com.google.android.gms.common.api.internal.RemoteCall {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.api.internal.RegistrationMethods$Builder->zaa:com.google.android.gms.common.api.internal.RemoteCall
    }
    static zac(com.google.android.gms.common.api.internal.RegistrationMethods$Builder):com.google.android.gms.common.api.internal.RemoteCall {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.api.internal.RegistrationMethods$Builder->zab:com.google.android.gms.common.api.internal.RemoteCall
    }
    public build():com.google.android.gms.common.api.internal.RegistrationMethods {
        // registers=10, insnsUnits=80, instructions=44, tries=0
        // const-string: "Must set register function"
        // const-string: "Must set unregister function"
        // const-string: "Must set holder"
        // const-string: "Key must not be null"
        // type-ref: com.google.android.gms.common.api.internal.ListenerHolder$ListenerKey
        // type-ref: com.google.android.gms.common.api.internal.RegistrationMethods
        // type-ref: com.google.android.gms.common.api.internal.zach
        // type-ref: com.google.android.gms.common.api.internal.zaci
        // field-ref: com.google.android.gms.common.api.internal.RegistrationMethods$Builder->zaa:com.google.android.gms.common.api.internal.RemoteCall
        // field-ref: com.google.android.gms.common.api.internal.RegistrationMethods$Builder->zab:com.google.android.gms.common.api.internal.RemoteCall
        // field-ref: com.google.android.gms.common.api.internal.RegistrationMethods$Builder->zad:com.google.android.gms.common.api.internal.ListenerHolder
        // field-ref: com.google.android.gms.common.api.internal.RegistrationMethods$Builder->zad:com.google.android.gms.common.api.internal.ListenerHolder
        // field-ref: com.google.android.gms.common.api.internal.RegistrationMethods$Builder->zad:com.google.android.gms.common.api.internal.ListenerHolder
        // field-ref: com.google.android.gms.common.api.internal.RegistrationMethods$Builder->zae:com.google.android.gms.common.Feature[]
        // field-ref: com.google.android.gms.common.api.internal.RegistrationMethods$Builder->zaf:boolean
        // field-ref: com.google.android.gms.common.api.internal.RegistrationMethods$Builder->zag:int
        // field-ref: com.google.android.gms.common.api.internal.RegistrationMethods$Builder->zac:java.lang.Runnable
        // invoke: com.google.android.gms.common.internal.Preconditions.checkArgument(boolean, java.lang.Object):void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkArgument(boolean, java.lang.Object):void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkArgument(boolean, java.lang.Object):void
        // invoke: com.google.android.gms.common.api.internal.ListenerHolder.getListenerKey():com.google.android.gms.common.api.internal.ListenerHolder$ListenerKey
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.api.internal.zach.<init>(com.google.android.gms.common.api.internal.RegistrationMethods$Builder, com.google.android.gms.common.api.internal.ListenerHolder, com.google.android.gms.common.Feature[], boolean, int):void
        // invoke: com.google.android.gms.common.api.internal.zaci.<init>(com.google.android.gms.common.api.internal.RegistrationMethods$Builder, com.google.android.gms.common.api.internal.ListenerHolder$ListenerKey):void
        // invoke: com.google.android.gms.common.api.internal.RegistrationMethods.<init>(com.google.android.gms.common.api.internal.RegisterListenerMethod, com.google.android.gms.common.api.internal.UnregisterListenerMethod, java.lang.Runnable, com.google.android.gms.common.api.internal.zacd):void
    }
    public onConnectionSuspended(java.lang.Runnable):com.google.android.gms.common.api.internal.RegistrationMethods$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.api.internal.RegistrationMethods$Builder->zac:java.lang.Runnable
    }
    public register(com.google.android.gms.common.api.internal.RemoteCall):com.google.android.gms.common.api.internal.RegistrationMethods$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.api.internal.RegistrationMethods$Builder->zaa:com.google.android.gms.common.api.internal.RemoteCall
    }
    public register(com.google.android.gms.common.util.BiConsumer):com.google.android.gms.common.api.internal.RegistrationMethods$Builder {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.common.api.internal.zacf
        // field-ref: com.google.android.gms.common.api.internal.RegistrationMethods$Builder->zaa:com.google.android.gms.common.api.internal.RemoteCall
        // invoke: com.google.android.gms.common.api.internal.zacf.<init>(com.google.android.gms.common.util.BiConsumer):void
    }
    public setAutoResolveMissingFeatures(boolean):com.google.android.gms.common.api.internal.RegistrationMethods$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.api.internal.RegistrationMethods$Builder->zaf:boolean
    }
    public setFeatures(com.google.android.gms.common.Feature[]):com.google.android.gms.common.api.internal.RegistrationMethods$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.api.internal.RegistrationMethods$Builder->zae:com.google.android.gms.common.Feature[]
    }
    public setMethodKey(int):com.google.android.gms.common.api.internal.RegistrationMethods$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.api.internal.RegistrationMethods$Builder->zag:int
    }
    public unregister(com.google.android.gms.common.api.internal.RemoteCall):com.google.android.gms.common.api.internal.RegistrationMethods$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.api.internal.RegistrationMethods$Builder->zab:com.google.android.gms.common.api.internal.RemoteCall
    }
    public unregister(com.google.android.gms.common.util.BiConsumer):com.google.android.gms.common.api.internal.RegistrationMethods$Builder {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.common.api.internal.zacg
        // field-ref: com.google.android.gms.common.api.internal.RegistrationMethods$Builder->zaa:com.google.android.gms.common.api.internal.RemoteCall
        // invoke: com.google.android.gms.common.api.internal.zacg.<init>(com.google.android.gms.common.api.internal.RegistrationMethods$Builder):void
    }
    public withHolder(com.google.android.gms.common.api.internal.ListenerHolder):com.google.android.gms.common.api.internal.RegistrationMethods$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.api.internal.RegistrationMethods$Builder->zad:com.google.android.gms.common.api.internal.ListenerHolder
    }
    final zaa(com.google.android.gms.common.api.Api$AnyClient, com.google.android.gms.tasks.TaskCompletionSource):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.common.api.internal.RegistrationMethods$Builder->zaa:com.google.android.gms.common.api.internal.RemoteCall
        // invoke: com.google.android.gms.common.api.internal.RemoteCall.accept(java.lang.Object, java.lang.Object):void
    }
}
