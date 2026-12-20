package com.popcap.PvZ2;
// SourceFile: PvZ2GameActivity.java from classes2.dex
class PvZ2GameActivity$1 implements android.content.DialogInterface$OnClickListener {
    final com.popcap.PvZ2.PvZ2GameActivity this$0;
    final android.app.Activity val$activity;
    final java.lang.String val$permission;
    final int val$requestCode;

    <init>(com.popcap.PvZ2.PvZ2GameActivity, java.lang.String, android.app.Activity, int):void {
        // registers=5, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.popcap.PvZ2.PvZ2GameActivity$1->this$0:com.popcap.PvZ2.PvZ2GameActivity
        // field-ref: com.popcap.PvZ2.PvZ2GameActivity$1->val$permission:java.lang.String
        // field-ref: com.popcap.PvZ2.PvZ2GameActivity$1->val$activity:android.app.Activity
        // field-ref: com.popcap.PvZ2.PvZ2GameActivity$1->val$requestCode:int
        // invoke: java.lang.Object.<init>():void
    }
    public onClick(android.content.DialogInterface, int):void {
        // registers=5, insnsUnits=45, instructions=21, tries=0
        // const-string: "Re-requesting for permission "
        // const-string: "."
        // const-string: "PvZ2GameActivity"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.String[]
        // field-ref: com.popcap.PvZ2.PvZ2GameActivity$1->val$permission:java.lang.String
        // field-ref: com.popcap.PvZ2.PvZ2GameActivity$1->val$activity:android.app.Activity
        // field-ref: com.popcap.PvZ2.PvZ2GameActivity$1->val$permission:java.lang.String
        // field-ref: com.popcap.PvZ2.PvZ2GameActivity$1->val$requestCode:int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.v(java.lang.String, java.lang.String):int
        // invoke: android.app.Activity.requestPermissions(java.lang.String[], int):void
    }
}
