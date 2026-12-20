package androidx.core.app;
// SourceFile: NotificationCompat.java from classes.dex
public final class NotificationCompat$MessagingStyle$Message {
    static final java.lang.String KEY_DATA_MIME_TYPE;
    static final java.lang.String KEY_DATA_URI;
    static final java.lang.String KEY_EXTRAS_BUNDLE;
    static final java.lang.String KEY_NOTIFICATION_PERSON;
    static final java.lang.String KEY_PERSON;
    static final java.lang.String KEY_SENDER;
    static final java.lang.String KEY_TEXT;
    static final java.lang.String KEY_TIMESTAMP;
    private java.lang.String mDataMimeType;
    private android.net.Uri mDataUri;
    private android.os.Bundle mExtras;
    private final androidx.core.app.Person mPerson;
    private final java.lang.CharSequence mText;
    private final long mTimestamp;

    public <init>(java.lang.CharSequence, long, androidx.core.app.Person):void {
        // registers=6, insnsUnits=17, instructions=8, tries=0
        // type-ref: android.os.Bundle
        // field-ref: androidx.core.app.NotificationCompat$MessagingStyle$Message->mExtras:android.os.Bundle
        // field-ref: androidx.core.app.NotificationCompat$MessagingStyle$Message->mText:java.lang.CharSequence
        // field-ref: androidx.core.app.NotificationCompat$MessagingStyle$Message->mTimestamp:long
        // field-ref: androidx.core.app.NotificationCompat$MessagingStyle$Message->mPerson:androidx.core.app.Person
        // invoke: java.lang.Object.<init>():void
        // invoke: android.os.Bundle.<init>():void
    }
    public <init>(java.lang.CharSequence, long, java.lang.CharSequence):void {
        // registers=6, insnsUnits=17, instructions=8, tries=0
        // type-ref: androidx.core.app.Person$Builder
        // invoke: androidx.core.app.Person$Builder.<init>():void
        // invoke: androidx.core.app.Person$Builder.setName(java.lang.CharSequence):androidx.core.app.Person$Builder
        // invoke: androidx.core.app.Person$Builder.build():androidx.core.app.Person
        // invoke: androidx.core.app.NotificationCompat$MessagingStyle$Message.<init>(java.lang.CharSequence, long, androidx.core.app.Person):void
    }
    static getBundleArrayForMessages(java.util.List):android.os.Bundle[] {
        // registers=5, insnsUnits=29, instructions=16, tries=0
        // type-ref: android.os.Bundle[]
        // type-ref: androidx.core.app.NotificationCompat$MessagingStyle$Message
        // invoke: java.util.List.size():int
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: androidx.core.app.NotificationCompat$MessagingStyle$Message.toBundle():android.os.Bundle
    }
    static getMessageFromBundle(android.os.Bundle):androidx.core.app.NotificationCompat$MessagingStyle$Message {
        // registers=11, insnsUnits=151, instructions=77, tries=1
        // const-string: "uri"
        // const-string: "extras"
        // const-string: "type"
        // const-string: "sender"
        // const-string: "sender_person"
        // const-string: "person"
        // const-string: "time"
        // const-string: "text"
        // type-ref: android.app.Person
        // type-ref: androidx.core.app.Person$Builder
        // type-ref: androidx.core.app.NotificationCompat$MessagingStyle$Message
        // type-ref: android.net.Uri
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.os.Bundle.containsKey(java.lang.String):boolean
        // invoke: android.os.Bundle.containsKey(java.lang.String):boolean
        // invoke: android.os.Bundle.containsKey(java.lang.String):boolean
        // invoke: android.os.Bundle.getBundle(java.lang.String):android.os.Bundle
        // invoke: androidx.core.app.Person.fromBundle(android.os.Bundle):androidx.core.app.Person
        // invoke: android.os.Bundle.containsKey(java.lang.String):boolean
        // invoke: android.os.Bundle.getParcelable(java.lang.String):android.os.Parcelable
        // invoke: androidx.core.app.Person.fromAndroidPerson(android.app.Person):androidx.core.app.Person
        // invoke: android.os.Bundle.containsKey(java.lang.String):boolean
        // invoke: androidx.core.app.Person$Builder.<init>():void
        // invoke: android.os.Bundle.getCharSequence(java.lang.String):java.lang.CharSequence
        // invoke: androidx.core.app.Person$Builder.setName(java.lang.CharSequence):androidx.core.app.Person$Builder
        // invoke: androidx.core.app.Person$Builder.build():androidx.core.app.Person
        // invoke: android.os.Bundle.getCharSequence(java.lang.String):java.lang.CharSequence
        // invoke: android.os.Bundle.getLong(java.lang.String):long
        // invoke: androidx.core.app.NotificationCompat$MessagingStyle$Message.<init>(java.lang.CharSequence, long, androidx.core.app.Person):void
        // invoke: android.os.Bundle.containsKey(java.lang.String):boolean
        // invoke: android.os.Bundle.containsKey(java.lang.String):boolean
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
        // invoke: android.os.Bundle.getParcelable(java.lang.String):android.os.Parcelable
        // invoke: androidx.core.app.NotificationCompat$MessagingStyle$Message.setData(java.lang.String, android.net.Uri):androidx.core.app.NotificationCompat$MessagingStyle$Message
        // invoke: android.os.Bundle.containsKey(java.lang.String):boolean
        // invoke: androidx.core.app.NotificationCompat$MessagingStyle$Message.getExtras():android.os.Bundle
        // invoke: android.os.Bundle.getBundle(java.lang.String):android.os.Bundle
        // invoke: android.os.Bundle.putAll(android.os.Bundle):void
    }
    static getMessagesFromBundleArray(android.os.Parcelable[]):java.util.List {
        // registers=4, insnsUnits=33, instructions=18, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: android.os.Bundle
        // type-ref: android.os.Bundle
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: androidx.core.app.NotificationCompat$MessagingStyle$Message.getMessageFromBundle(android.os.Bundle):androidx.core.app.NotificationCompat$MessagingStyle$Message
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    private toBundle():android.os.Bundle {
        // registers=5, insnsUnits=91, instructions=42, tries=0
        // const-string: "text"
        // const-string: "time"
        // const-string: "sender"
        // const-string: "sender_person"
        // const-string: "person"
        // const-string: "type"
        // const-string: "uri"
        // const-string: "extras"
        // type-ref: android.os.Bundle
        // field-ref: androidx.core.app.NotificationCompat$MessagingStyle$Message->mText:java.lang.CharSequence
        // field-ref: androidx.core.app.NotificationCompat$MessagingStyle$Message->mTimestamp:long
        // field-ref: androidx.core.app.NotificationCompat$MessagingStyle$Message->mPerson:androidx.core.app.Person
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.app.NotificationCompat$MessagingStyle$Message->mPerson:androidx.core.app.Person
        // field-ref: androidx.core.app.NotificationCompat$MessagingStyle$Message->mPerson:androidx.core.app.Person
        // field-ref: androidx.core.app.NotificationCompat$MessagingStyle$Message->mDataMimeType:java.lang.String
        // field-ref: androidx.core.app.NotificationCompat$MessagingStyle$Message->mDataUri:android.net.Uri
        // field-ref: androidx.core.app.NotificationCompat$MessagingStyle$Message->mExtras:android.os.Bundle
        // invoke: android.os.Bundle.<init>():void
        // invoke: android.os.Bundle.putCharSequence(java.lang.String, java.lang.CharSequence):void
        // invoke: android.os.Bundle.putLong(java.lang.String, long):void
        // invoke: androidx.core.app.Person.getName():java.lang.CharSequence
        // invoke: android.os.Bundle.putCharSequence(java.lang.String, java.lang.CharSequence):void
        // invoke: androidx.core.app.Person.toAndroidPerson():android.app.Person
        // invoke: android.os.Bundle.putParcelable(java.lang.String, android.os.Parcelable):void
        // invoke: androidx.core.app.Person.toBundle():android.os.Bundle
        // invoke: android.os.Bundle.putBundle(java.lang.String, android.os.Bundle):void
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: android.os.Bundle.putParcelable(java.lang.String, android.os.Parcelable):void
        // invoke: android.os.Bundle.putBundle(java.lang.String, android.os.Bundle):void
    }
    public getDataMimeType():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.app.NotificationCompat$MessagingStyle$Message->mDataMimeType:java.lang.String
    }
    public getDataUri():android.net.Uri {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.app.NotificationCompat$MessagingStyle$Message->mDataUri:android.net.Uri
    }
    public getExtras():android.os.Bundle {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.app.NotificationCompat$MessagingStyle$Message->mExtras:android.os.Bundle
    }
    public getPerson():androidx.core.app.Person {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.app.NotificationCompat$MessagingStyle$Message->mPerson:androidx.core.app.Person
    }
    public getSender():java.lang.CharSequence {
        // registers=2, insnsUnits=11, instructions=7, tries=0
        // field-ref: androidx.core.app.NotificationCompat$MessagingStyle$Message->mPerson:androidx.core.app.Person
        // invoke: androidx.core.app.Person.getName():java.lang.CharSequence
    }
    public getText():java.lang.CharSequence {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.app.NotificationCompat$MessagingStyle$Message->mText:java.lang.CharSequence
    }
    public getTimestamp():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.app.NotificationCompat$MessagingStyle$Message->mTimestamp:long
    }
    public setData(java.lang.String, android.net.Uri):androidx.core.app.NotificationCompat$MessagingStyle$Message {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // field-ref: androidx.core.app.NotificationCompat$MessagingStyle$Message->mDataMimeType:java.lang.String
        // field-ref: androidx.core.app.NotificationCompat$MessagingStyle$Message->mDataUri:android.net.Uri
    }
    toAndroidMessage():android.app.Notification$MessagingStyle$Message {
        // registers=7, insnsUnits=70, instructions=36, tries=0
        // type-ref: android.app.Notification$MessagingStyle$Message
        // type-ref: android.app.Notification$MessagingStyle$Message
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: androidx.core.app.NotificationCompat$MessagingStyle$Message.getPerson():androidx.core.app.Person
        // invoke: androidx.core.app.NotificationCompat$MessagingStyle$Message.getText():java.lang.CharSequence
        // invoke: androidx.core.app.NotificationCompat$MessagingStyle$Message.getTimestamp():long
        // invoke: androidx.core.app.Person.toAndroidPerson():android.app.Person
        // invoke: android.app.Notification$MessagingStyle$Message.<init>(java.lang.CharSequence, long, android.app.Person):void
        // invoke: androidx.core.app.NotificationCompat$MessagingStyle$Message.getText():java.lang.CharSequence
        // invoke: androidx.core.app.NotificationCompat$MessagingStyle$Message.getTimestamp():long
        // invoke: androidx.core.app.Person.getName():java.lang.CharSequence
        // invoke: android.app.Notification$MessagingStyle$Message.<init>(java.lang.CharSequence, long, java.lang.CharSequence):void
        // invoke: androidx.core.app.NotificationCompat$MessagingStyle$Message.getDataMimeType():java.lang.String
        // invoke: androidx.core.app.NotificationCompat$MessagingStyle$Message.getDataMimeType():java.lang.String
        // invoke: androidx.core.app.NotificationCompat$MessagingStyle$Message.getDataUri():android.net.Uri
        // invoke: android.app.Notification$MessagingStyle$Message.setData(java.lang.String, android.net.Uri):android.app.Notification$MessagingStyle$Message
    }
}
