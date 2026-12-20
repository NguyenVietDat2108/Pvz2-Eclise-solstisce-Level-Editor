package com.google.firebase.messaging;
// SourceFile: com.google.firebase:firebase-messaging@@23.0.0 from classes2.dex
final class SharedPreferencesQueue {
    private boolean bulkOperation;
    private final java.util.ArrayDeque internalQueue;
    private final java.lang.String itemSeparator;
    private final java.lang.String queueName;
    private final android.content.SharedPreferences sharedPreferences;
    private final java.util.concurrent.Executor syncExecutor;

    public static $r8$lambda$_dijO1NT18aM7vHHk9LEtlzE6xQ(com.google.firebase.messaging.SharedPreferencesQueue):void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.firebase.messaging.SharedPreferencesQueue.syncState():void
    }
    private <init>(android.content.SharedPreferences, java.lang.String, java.lang.String, java.util.concurrent.Executor):void {
        // registers=5, insnsUnits=26, instructions=13, tries=0
        // const-string: "topic_operation_queue"
        // const-string: ","
        // type-ref: java.util.ArrayDeque
        // field-ref: com.google.firebase.messaging.SharedPreferencesQueue->internalQueue:java.util.ArrayDeque
        // field-ref: com.google.firebase.messaging.SharedPreferencesQueue->bulkOperation:boolean
        // field-ref: com.google.firebase.messaging.SharedPreferencesQueue->sharedPreferences:android.content.SharedPreferences
        // field-ref: com.google.firebase.messaging.SharedPreferencesQueue->queueName:java.lang.String
        // field-ref: com.google.firebase.messaging.SharedPreferencesQueue->itemSeparator:java.lang.String
        // field-ref: com.google.firebase.messaging.SharedPreferencesQueue->syncExecutor:java.util.concurrent.Executor
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.ArrayDeque.<init>():void
    }
    private checkAndSyncState(boolean):boolean {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.google.firebase.messaging.SharedPreferencesQueue->bulkOperation:boolean
        // invoke: com.google.firebase.messaging.SharedPreferencesQueue.syncStateAsync():void
    }
    static createInstance(android.content.SharedPreferences, java.lang.String, java.lang.String, java.util.concurrent.Executor):com.google.firebase.messaging.SharedPreferencesQueue {
        // registers=5, insnsUnits=13, instructions=6, tries=0
        // const-string: "topic_operation_queue"
        // const-string: ","
        // type-ref: com.google.firebase.messaging.SharedPreferencesQueue
        // invoke: com.google.firebase.messaging.SharedPreferencesQueue.<init>(android.content.SharedPreferences, java.lang.String, java.lang.String, java.util.concurrent.Executor):void
        // invoke: com.google.firebase.messaging.SharedPreferencesQueue.initQueue():void
    }
    private initQueue():void {
        // registers=7, insnsUnits=78, instructions=45, tries=1
        // const-string: ""
        // const-string: "FirebaseMessaging"
        // const-string: "Corrupted queue. Please check the queue contents and item separator provided"
        // field-ref: com.google.firebase.messaging.SharedPreferencesQueue->internalQueue:java.util.ArrayDeque
        // field-ref: com.google.firebase.messaging.SharedPreferencesQueue->internalQueue:java.util.ArrayDeque
        // field-ref: com.google.firebase.messaging.SharedPreferencesQueue->sharedPreferences:android.content.SharedPreferences
        // field-ref: com.google.firebase.messaging.SharedPreferencesQueue->queueName:java.lang.String
        // field-ref: com.google.firebase.messaging.SharedPreferencesQueue->itemSeparator:java.lang.String
        // field-ref: com.google.firebase.messaging.SharedPreferencesQueue->itemSeparator:java.lang.String
        // field-ref: com.google.firebase.messaging.SharedPreferencesQueue->internalQueue:java.util.ArrayDeque
        // invoke: java.util.ArrayDeque.clear():void
        // invoke: android.content.SharedPreferences.getString(java.lang.String, java.lang.String):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.lang.String.contains(java.lang.CharSequence):boolean
        // invoke: java.lang.String.split(java.lang.String, int):java.lang.String[]
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.util.ArrayDeque.add(java.lang.Object):boolean
    }
    private syncState():void {
        // registers=5, insnsUnits=27, instructions=16, tries=1
        // field-ref: com.google.firebase.messaging.SharedPreferencesQueue->internalQueue:java.util.ArrayDeque
        // field-ref: com.google.firebase.messaging.SharedPreferencesQueue->sharedPreferences:android.content.SharedPreferences
        // field-ref: com.google.firebase.messaging.SharedPreferencesQueue->queueName:java.lang.String
        // invoke: android.content.SharedPreferences.edit():android.content.SharedPreferences$Editor
        // invoke: com.google.firebase.messaging.SharedPreferencesQueue.serialize():java.lang.String
        // invoke: android.content.SharedPreferences$Editor.putString(java.lang.String, java.lang.String):android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.commit():boolean
    }
    private syncStateAsync():void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // type-ref: com.google.firebase.messaging.SharedPreferencesQueue$$ExternalSyntheticLambda0
        // field-ref: com.google.firebase.messaging.SharedPreferencesQueue->syncExecutor:java.util.concurrent.Executor
        // invoke: com.google.firebase.messaging.SharedPreferencesQueue$$ExternalSyntheticLambda0.<init>(com.google.firebase.messaging.SharedPreferencesQueue):void
        // invoke: java.util.concurrent.Executor.execute(java.lang.Runnable):void
    }
    public add(java.lang.String):boolean {
        // registers=4, insnsUnits=34, instructions=21, tries=1
        // field-ref: com.google.firebase.messaging.SharedPreferencesQueue->itemSeparator:java.lang.String
        // field-ref: com.google.firebase.messaging.SharedPreferencesQueue->internalQueue:java.util.ArrayDeque
        // field-ref: com.google.firebase.messaging.SharedPreferencesQueue->internalQueue:java.util.ArrayDeque
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.lang.String.contains(java.lang.CharSequence):boolean
        // invoke: java.util.ArrayDeque.add(java.lang.Object):boolean
        // invoke: com.google.firebase.messaging.SharedPreferencesQueue.checkAndSyncState(boolean):boolean
    }
    public peek():java.lang.String {
        // registers=3, insnsUnits=16, instructions=11, tries=1
        // type-ref: java.lang.String
        // field-ref: com.google.firebase.messaging.SharedPreferencesQueue->internalQueue:java.util.ArrayDeque
        // field-ref: com.google.firebase.messaging.SharedPreferencesQueue->internalQueue:java.util.ArrayDeque
        // invoke: java.util.ArrayDeque.peek():java.lang.Object
    }
    public remove(java.lang.Object):boolean {
        // registers=4, insnsUnits=17, instructions=11, tries=1
        // field-ref: com.google.firebase.messaging.SharedPreferencesQueue->internalQueue:java.util.ArrayDeque
        // field-ref: com.google.firebase.messaging.SharedPreferencesQueue->internalQueue:java.util.ArrayDeque
        // invoke: java.util.ArrayDeque.remove(java.lang.Object):boolean
        // invoke: com.google.firebase.messaging.SharedPreferencesQueue.checkAndSyncState(boolean):boolean
    }
    public serialize():java.lang.String {
        // registers=4, insnsUnits=37, instructions=18, tries=0
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.String
        // field-ref: com.google.firebase.messaging.SharedPreferencesQueue->internalQueue:java.util.ArrayDeque
        // field-ref: com.google.firebase.messaging.SharedPreferencesQueue->itemSeparator:java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.util.ArrayDeque.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
