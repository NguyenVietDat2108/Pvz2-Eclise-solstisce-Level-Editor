package com.google.android.gms.tasks;
// SourceFile: com.google.android.gms:play-services-tasks@@17.2.1 from classes2.dex
public abstract class CancellationToken {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public abstract isCancellationRequested():boolean {
    }
    public abstract onCanceledRequested(com.google.android.gms.tasks.OnTokenCanceledListener):com.google.android.gms.tasks.CancellationToken {
    }
}
