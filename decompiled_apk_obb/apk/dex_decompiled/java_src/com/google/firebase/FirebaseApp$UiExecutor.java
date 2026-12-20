package com.google.firebase;
// SourceFile: FirebaseApp.java from classes2.dex
class FirebaseApp$UiExecutor implements java.util.concurrent.Executor {
    private static final android.os.Handler HANDLER;

    static <clinit>():void {
        // registers=2, insnsUnits=12, instructions=6, tries=0
        // type-ref: android.os.Handler
        // field-ref: com.google.firebase.FirebaseApp$UiExecutor->HANDLER:android.os.Handler
        // invoke: android.os.Looper.getMainLooper():android.os.Looper
        // invoke: android.os.Handler.<init>(android.os.Looper):void
    }
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    <init>(com.google.firebase.FirebaseApp$1):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.firebase.FirebaseApp$UiExecutor.<init>():void
    }
    public execute(java.lang.Runnable):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.firebase.FirebaseApp$UiExecutor->HANDLER:android.os.Handler
        // invoke: android.os.Handler.post(java.lang.Runnable):boolean
    }
}
