package com.google.firebase.messaging;
// SourceFile: com.google.firebase:firebase-messaging@@23.0.0 from classes2.dex
final class TopicOperation {
    private static final java.util.regex.Pattern TOPIC_NAME_REGEXP;
    private final java.lang.String operation;
    private final java.lang.String serializedString;
    private final java.lang.String topic;

    static <clinit>():void {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // const-string: "[a-zA-Z0-9-_.~%]{1,900}"
        // field-ref: com.google.firebase.messaging.TopicOperation->TOPIC_NAME_REGEXP:java.util.regex.Pattern
        // invoke: java.util.regex.Pattern.compile(java.lang.String):java.util.regex.Pattern
    }
    private <init>(java.lang.String, java.lang.String):void {
        // registers=6, insnsUnits=53, instructions=25, tries=0
        // const-string: "!"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.firebase.messaging.TopicOperation->topic:java.lang.String
        // field-ref: com.google.firebase.messaging.TopicOperation->operation:java.lang.String
        // field-ref: com.google.firebase.messaging.TopicOperation->serializedString:java.lang.String
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.firebase.messaging.TopicOperation.normalizeTopicOrThrow(java.lang.String, java.lang.String):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    static from(java.lang.String):com.google.firebase.messaging.TopicOperation {
        // registers=4, insnsUnits=32, instructions=20, tries=0
        // const-string: "!"
        // type-ref: com.google.firebase.messaging.TopicOperation
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.lang.String.split(java.lang.String, int):java.lang.String[]
        // invoke: com.google.firebase.messaging.TopicOperation.<init>(java.lang.String, java.lang.String):void
    }
    private static normalizeTopicOrThrow(java.lang.String, java.lang.String):java.lang.String {
        // registers=5, insnsUnits=69, instructions=36, tries=0
        // const-string: "/topics/"
        // const-string: "Format /topics/topic-name is deprecated. Only 'topic-name' should be used in %s."
        // const-string: "FirebaseMessaging"
        // const-string: "[a-zA-Z0-9-_.~%]{1,900}"
        // const-string: "Invalid topic name: %s does not match the allowed format %s."
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.Object[]
        // field-ref: com.google.firebase.messaging.TopicOperation->TOPIC_NAME_REGEXP:java.util.regex.Pattern
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: java.lang.String.substring(int):java.lang.String
        // invoke: java.util.regex.Pattern.matcher(java.lang.CharSequence):java.util.regex.Matcher
        // invoke: java.util.regex.Matcher.matches():boolean
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public static subscribe(java.lang.String):com.google.firebase.messaging.TopicOperation {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "S"
        // type-ref: com.google.firebase.messaging.TopicOperation
        // invoke: com.google.firebase.messaging.TopicOperation.<init>(java.lang.String, java.lang.String):void
    }
    public static unsubscribe(java.lang.String):com.google.firebase.messaging.TopicOperation {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "U"
        // type-ref: com.google.firebase.messaging.TopicOperation
        // invoke: com.google.firebase.messaging.TopicOperation.<init>(java.lang.String, java.lang.String):void
    }
    public equals(java.lang.Object):boolean {
        // registers=5, insnsUnits=31, instructions=18, tries=0
        // type-ref: com.google.firebase.messaging.TopicOperation
        // type-ref: com.google.firebase.messaging.TopicOperation
        // field-ref: com.google.firebase.messaging.TopicOperation->topic:java.lang.String
        // field-ref: com.google.firebase.messaging.TopicOperation->topic:java.lang.String
        // field-ref: com.google.firebase.messaging.TopicOperation->operation:java.lang.String
        // field-ref: com.google.firebase.messaging.TopicOperation->operation:java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
    }
    public getOperation():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.messaging.TopicOperation->operation:java.lang.String
    }
    public getTopic():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.messaging.TopicOperation->topic:java.lang.String
    }
    public hashCode():int {
        // registers=4, insnsUnits=18, instructions=11, tries=0
        // type-ref: java.lang.Object[]
        // field-ref: com.google.firebase.messaging.TopicOperation->operation:java.lang.String
        // field-ref: com.google.firebase.messaging.TopicOperation->topic:java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects.hashCode(java.lang.Object[]):int
    }
    public serialize():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.messaging.TopicOperation->serializedString:java.lang.String
    }
}
