package com.google.firebase.messaging;
// SourceFile: com.google.firebase:firebase-messaging@@23.0.0 from classes2.dex
class RequestDeduplicator {
    private final java.util.concurrent.Executor executor;
    private final java.util.Map getTokenRequests;

    <init>(java.util.concurrent.Executor):void {
        // registers=3, insnsUnits=13, instructions=6, tries=0
        // type-ref: androidx.collection.ArrayMap
        // field-ref: com.google.firebase.messaging.RequestDeduplicator->getTokenRequests:java.util.Map
        // field-ref: com.google.firebase.messaging.RequestDeduplicator->executor:java.util.concurrent.Executor
        // invoke: java.lang.Object.<init>():void
        // invoke: androidx.collection.ArrayMap.<init>():void
    }
    getOrStartGetTokenRequest(java.lang.String, com.google.firebase.messaging.RequestDeduplicator$GetTokenRequest):com.google.android.gms.tasks.Task {
        // registers=6, insnsUnits=109, instructions=57, tries=2
        // const-string: "FirebaseMessaging"
        // const-string: "Joining ongoing request for: "
        // const-string: "FirebaseMessaging"
        // const-string: "FirebaseMessaging"
        // const-string: "Making new request for: "
        // const-string: "FirebaseMessaging"
        // type-ref: com.google.android.gms.tasks.Task
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: com.google.firebase.messaging.RequestDeduplicator$$ExternalSyntheticLambda0
        // field-ref: com.google.firebase.messaging.RequestDeduplicator->getTokenRequests:java.util.Map
        // field-ref: com.google.firebase.messaging.RequestDeduplicator->executor:java.util.concurrent.Executor
        // field-ref: com.google.firebase.messaging.RequestDeduplicator->getTokenRequests:java.util.Map
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: android.util.Log.isLoggable(java.lang.String, int):boolean
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: android.util.Log.isLoggable(java.lang.String, int):boolean
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: com.google.firebase.messaging.RequestDeduplicator$GetTokenRequest.start():com.google.android.gms.tasks.Task
        // invoke: com.google.firebase.messaging.RequestDeduplicator$$ExternalSyntheticLambda0.<init>(com.google.firebase.messaging.RequestDeduplicator, java.lang.String):void
        // invoke: com.google.android.gms.tasks.Task.continueWithTask(java.util.concurrent.Executor, com.google.android.gms.tasks.Continuation):com.google.android.gms.tasks.Task
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    lambda$getOrStartGetTokenRequest$0$com-google-firebase-messaging-RequestDeduplicator(java.lang.String, com.google.android.gms.tasks.Task):com.google.android.gms.tasks.Task {
        // registers=4, insnsUnits=11, instructions=8, tries=1
        // field-ref: com.google.firebase.messaging.RequestDeduplicator->getTokenRequests:java.util.Map
        // invoke: java.util.Map.remove(java.lang.Object):java.lang.Object
    }
}
