package com.google.android.gms.dynamic;
// SourceFile: com.google.android.gms:play-services-basement@@17.6.0 from classes.dex
public  abstract interface LifecycleDelegate {
    public abstract onCreate(android.os.Bundle):void {
    }
    public abstract onCreateView(android.view.LayoutInflater, android.view.ViewGroup, android.os.Bundle):android.view.View {
    }
    public abstract onDestroy():void {
    }
    public abstract onDestroyView():void {
    }
    public abstract onInflate(android.app.Activity, android.os.Bundle, android.os.Bundle):void {
    }
    public abstract onLowMemory():void {
    }
    public abstract onPause():void {
    }
    public abstract onResume():void {
    }
    public abstract onSaveInstanceState(android.os.Bundle):void {
    }
    public abstract onStart():void {
    }
    public abstract onStop():void {
    }
}
