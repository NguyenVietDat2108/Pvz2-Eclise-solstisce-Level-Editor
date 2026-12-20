package com.google.firebase.messaging;
// SourceFile: com.google.firebase:firebase-messaging@@23.0.0 from classes2.dex
final class TopicsStore {
    private static java.lang.ref.WeakReference topicsStoreWeakReference;
    private final android.content.SharedPreferences sharedPreferences;
    private final java.util.concurrent.Executor syncExecutor;
    private com.google.firebase.messaging.SharedPreferencesQueue topicOperationsQueue;

    private <init>(android.content.SharedPreferences, java.util.concurrent.Executor):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.firebase.messaging.TopicsStore->syncExecutor:java.util.concurrent.Executor
        // field-ref: com.google.firebase.messaging.TopicsStore->sharedPreferences:android.content.SharedPreferences
        // invoke: java.lang.Object.<init>():void
    }
    public static getInstance(android.content.Context, java.util.concurrent.Executor):com.google.firebase.messaging.TopicsStore {
        // registers=5, insnsUnits=46, instructions=27, tries=1
        // const-string: "com.google.android.gms.appid"
        // type-ref: com.google.firebase.messaging.TopicsStore
        // type-ref: com.google.firebase.messaging.TopicsStore
        // type-ref: com.google.firebase.messaging.TopicsStore
        // type-ref: java.lang.ref.WeakReference
        // field-ref: com.google.firebase.messaging.TopicsStore->topicsStoreWeakReference:java.lang.ref.WeakReference
        // field-ref: com.google.firebase.messaging.TopicsStore->topicsStoreWeakReference:java.lang.ref.WeakReference
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: android.content.Context.getSharedPreferences(java.lang.String, int):android.content.SharedPreferences
        // invoke: com.google.firebase.messaging.TopicsStore.<init>(android.content.SharedPreferences, java.util.concurrent.Executor):void
        // invoke: com.google.firebase.messaging.TopicsStore.initStore():void
        // invoke: java.lang.ref.WeakReference.<init>(java.lang.Object):void
    }
    private initStore():void {
        // registers=5, insnsUnits=20, instructions=13, tries=1
        // const-string: "topic_operation_queue"
        // const-string: ","
        // field-ref: com.google.firebase.messaging.TopicsStore->sharedPreferences:android.content.SharedPreferences
        // field-ref: com.google.firebase.messaging.TopicsStore->syncExecutor:java.util.concurrent.Executor
        // field-ref: com.google.firebase.messaging.TopicsStore->topicOperationsQueue:com.google.firebase.messaging.SharedPreferencesQueue
        // invoke: com.google.firebase.messaging.SharedPreferencesQueue.createInstance(android.content.SharedPreferences, java.lang.String, java.lang.String, java.util.concurrent.Executor):com.google.firebase.messaging.SharedPreferencesQueue
    }
    addTopicOperation(com.google.firebase.messaging.TopicOperation):boolean {
        // registers=3, insnsUnits=16, instructions=11, tries=1
        // field-ref: com.google.firebase.messaging.TopicsStore->topicOperationsQueue:com.google.firebase.messaging.SharedPreferencesQueue
        // invoke: com.google.firebase.messaging.TopicOperation.serialize():java.lang.String
        // invoke: com.google.firebase.messaging.SharedPreferencesQueue.add(java.lang.String):boolean
    }
    getNextTopicOperation():com.google.firebase.messaging.TopicOperation {
        // registers=2, insnsUnits=16, instructions=11, tries=1
        // field-ref: com.google.firebase.messaging.TopicsStore->topicOperationsQueue:com.google.firebase.messaging.SharedPreferencesQueue
        // invoke: com.google.firebase.messaging.SharedPreferencesQueue.peek():java.lang.String
        // invoke: com.google.firebase.messaging.TopicOperation.from(java.lang.String):com.google.firebase.messaging.TopicOperation
    }
    removeTopicOperation(com.google.firebase.messaging.TopicOperation):boolean {
        // registers=3, insnsUnits=16, instructions=11, tries=1
        // field-ref: com.google.firebase.messaging.TopicsStore->topicOperationsQueue:com.google.firebase.messaging.SharedPreferencesQueue
        // invoke: com.google.firebase.messaging.TopicOperation.serialize():java.lang.String
        // invoke: com.google.firebase.messaging.SharedPreferencesQueue.remove(java.lang.Object):boolean
    }
}
