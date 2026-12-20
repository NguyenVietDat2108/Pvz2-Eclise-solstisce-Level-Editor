package androidx.core.app;
// SourceFile: NotificationCompat.java from classes.dex
public class NotificationCompat$MessagingStyle extends androidx.core.app.NotificationCompat$Style {
    public static final int MAXIMUM_RETAINED_MESSAGES;
    private static final java.lang.String TEMPLATE_CLASS_NAME;
    private java.lang.CharSequence mConversationTitle;
    private final java.util.List mHistoricMessages;
    private java.lang.Boolean mIsGroupConversation;
    private final java.util.List mMessages;
    private androidx.core.app.Person mUser;

    <init>():void {
        // registers=2, insnsUnits=18, instructions=8, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // field-ref: androidx.core.app.NotificationCompat$MessagingStyle->mMessages:java.util.List
        // field-ref: androidx.core.app.NotificationCompat$MessagingStyle->mHistoricMessages:java.util.List
        // invoke: androidx.core.app.NotificationCompat$Style.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.ArrayList.<init>():void
    }
    public <init>(androidx.core.app.Person):void {
        // registers=3, insnsUnits=38, instructions=18, tries=0
        // const-string: "User's name must not be empty."
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: androidx.core.app.NotificationCompat$MessagingStyle->mMessages:java.util.List
        // field-ref: androidx.core.app.NotificationCompat$MessagingStyle->mHistoricMessages:java.util.List
        // field-ref: androidx.core.app.NotificationCompat$MessagingStyle->mUser:androidx.core.app.Person
        // invoke: androidx.core.app.NotificationCompat$Style.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: androidx.core.app.Person.getName():java.lang.CharSequence
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public <init>(java.lang.CharSequence):void {
        // registers=3, insnsUnits=33, instructions=15, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // type-ref: androidx.core.app.Person$Builder
        // field-ref: androidx.core.app.NotificationCompat$MessagingStyle->mMessages:java.util.List
        // field-ref: androidx.core.app.NotificationCompat$MessagingStyle->mHistoricMessages:java.util.List
        // field-ref: androidx.core.app.NotificationCompat$MessagingStyle->mUser:androidx.core.app.Person
        // invoke: androidx.core.app.NotificationCompat$Style.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: androidx.core.app.Person$Builder.<init>():void
        // invoke: androidx.core.app.Person$Builder.setName(java.lang.CharSequence):androidx.core.app.Person$Builder
        // invoke: androidx.core.app.Person$Builder.build():androidx.core.app.Person
    }
    public static extractMessagingStyleFromNotification(android.app.Notification):androidx.core.app.NotificationCompat$MessagingStyle {
        // registers=2, insnsUnits=13, instructions=8, tries=0
        // type-ref: androidx.core.app.NotificationCompat$MessagingStyle
        // type-ref: androidx.core.app.NotificationCompat$MessagingStyle
        // invoke: androidx.core.app.NotificationCompat$Style.extractStyleFromNotification(android.app.Notification):androidx.core.app.NotificationCompat$Style
    }
    private findLatestIncomingMessage():androidx.core.app.NotificationCompat$MessagingStyle$Message {
        // registers=4, insnsUnits=67, instructions=36, tries=0
        // type-ref: androidx.core.app.NotificationCompat$MessagingStyle$Message
        // type-ref: androidx.core.app.NotificationCompat$MessagingStyle$Message
        // field-ref: androidx.core.app.NotificationCompat$MessagingStyle->mMessages:java.util.List
        // field-ref: androidx.core.app.NotificationCompat$MessagingStyle->mMessages:java.util.List
        // field-ref: androidx.core.app.NotificationCompat$MessagingStyle->mMessages:java.util.List
        // field-ref: androidx.core.app.NotificationCompat$MessagingStyle->mMessages:java.util.List
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: androidx.core.app.NotificationCompat$MessagingStyle$Message.getPerson():androidx.core.app.Person
        // invoke: androidx.core.app.NotificationCompat$MessagingStyle$Message.getPerson():androidx.core.app.Person
        // invoke: androidx.core.app.Person.getName():java.lang.CharSequence
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.util.List.isEmpty():boolean
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
    }
    private hasMessagesWithoutSender():boolean {
        // registers=5, insnsUnits=40, instructions=23, tries=0
        // type-ref: androidx.core.app.NotificationCompat$MessagingStyle$Message
        // field-ref: androidx.core.app.NotificationCompat$MessagingStyle->mMessages:java.util.List
        // field-ref: androidx.core.app.NotificationCompat$MessagingStyle->mMessages:java.util.List
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: androidx.core.app.NotificationCompat$MessagingStyle$Message.getPerson():androidx.core.app.Person
        // invoke: androidx.core.app.NotificationCompat$MessagingStyle$Message.getPerson():androidx.core.app.Person
        // invoke: androidx.core.app.Person.getName():java.lang.CharSequence
    }
    private makeFontColorSpan(int):android.text.style.TextAppearanceSpan {
        // registers=9, insnsUnits=15, instructions=10, tries=0
        // type-ref: android.text.style.TextAppearanceSpan
        // invoke: android.content.res.ColorStateList.valueOf(int):android.content.res.ColorStateList
        // invoke: android.text.style.TextAppearanceSpan.<init>(java.lang.String, int, int, android.content.res.ColorStateList, android.content.res.ColorStateList):void
    }
    private makeMessageLine(androidx.core.app.NotificationCompat$MessagingStyle$Message):java.lang.CharSequence {
        // registers=9, insnsUnits=125, instructions=66, tries=0
        // const-string: ""
        // const-string: "  "
        // type-ref: android.text.SpannableStringBuilder
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.app.NotificationCompat$MessagingStyle->mUser:androidx.core.app.Person
        // field-ref: androidx.core.app.NotificationCompat$MessagingStyle->mBuilder:androidx.core.app.NotificationCompat$Builder
        // field-ref: androidx.core.app.NotificationCompat$MessagingStyle->mBuilder:androidx.core.app.NotificationCompat$Builder
        // invoke: androidx.core.text.BidiFormatter.getInstance():androidx.core.text.BidiFormatter
        // invoke: android.text.SpannableStringBuilder.<init>():void
        // invoke: androidx.core.app.NotificationCompat$MessagingStyle$Message.getPerson():androidx.core.app.Person
        // invoke: androidx.core.app.NotificationCompat$MessagingStyle$Message.getPerson():androidx.core.app.Person
        // invoke: androidx.core.app.Person.getName():java.lang.CharSequence
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: androidx.core.app.Person.getName():java.lang.CharSequence
        // invoke: androidx.core.app.NotificationCompat$Builder.getColor():int
        // invoke: androidx.core.app.NotificationCompat$Builder.getColor():int
        // invoke: androidx.core.text.BidiFormatter.unicodeWrap(java.lang.CharSequence):java.lang.CharSequence
        // invoke: android.text.SpannableStringBuilder.append(java.lang.CharSequence):android.text.SpannableStringBuilder
        // invoke: androidx.core.app.NotificationCompat$MessagingStyle.makeFontColorSpan(int):android.text.style.TextAppearanceSpan
        // invoke: android.text.SpannableStringBuilder.length():int
        // invoke: java.lang.CharSequence.length():int
        // invoke: android.text.SpannableStringBuilder.length():int
        // invoke: android.text.SpannableStringBuilder.setSpan(java.lang.Object, int, int, int):void
        // invoke: androidx.core.app.NotificationCompat$MessagingStyle$Message.getText():java.lang.CharSequence
        // invoke: androidx.core.app.NotificationCompat$MessagingStyle$Message.getText():java.lang.CharSequence
        // invoke: android.text.SpannableStringBuilder.append(java.lang.CharSequence):android.text.SpannableStringBuilder
        // invoke: androidx.core.text.BidiFormatter.unicodeWrap(java.lang.CharSequence):java.lang.CharSequence
        // invoke: android.text.SpannableStringBuilder.append(java.lang.CharSequence):android.text.SpannableStringBuilder
    }
    public addCompatExtras(android.os.Bundle):void {
        // registers=4, insnsUnits=103, instructions=48, tries=0
        // const-string: "android.selfDisplayName"
        // const-string: "android.messagingStyleUser"
        // const-string: "android.hiddenConversationTitle"
        // const-string: "android.conversationTitle"
        // const-string: "android.messages"
        // const-string: "android.messages.historic"
        // const-string: "android.isGroupConversation"
        // field-ref: androidx.core.app.NotificationCompat$MessagingStyle->mUser:androidx.core.app.Person
        // field-ref: androidx.core.app.NotificationCompat$MessagingStyle->mUser:androidx.core.app.Person
        // field-ref: androidx.core.app.NotificationCompat$MessagingStyle->mConversationTitle:java.lang.CharSequence
        // field-ref: androidx.core.app.NotificationCompat$MessagingStyle->mConversationTitle:java.lang.CharSequence
        // field-ref: androidx.core.app.NotificationCompat$MessagingStyle->mIsGroupConversation:java.lang.Boolean
        // field-ref: androidx.core.app.NotificationCompat$MessagingStyle->mConversationTitle:java.lang.CharSequence
        // field-ref: androidx.core.app.NotificationCompat$MessagingStyle->mMessages:java.util.List
        // field-ref: androidx.core.app.NotificationCompat$MessagingStyle->mMessages:java.util.List
        // field-ref: androidx.core.app.NotificationCompat$MessagingStyle->mHistoricMessages:java.util.List
        // field-ref: androidx.core.app.NotificationCompat$MessagingStyle->mHistoricMessages:java.util.List
        // field-ref: androidx.core.app.NotificationCompat$MessagingStyle->mIsGroupConversation:java.lang.Boolean
        // invoke: androidx.core.app.NotificationCompat$Style.addCompatExtras(android.os.Bundle):void
        // invoke: androidx.core.app.Person.getName():java.lang.CharSequence
        // invoke: android.os.Bundle.putCharSequence(java.lang.String, java.lang.CharSequence):void
        // invoke: androidx.core.app.Person.toBundle():android.os.Bundle
        // invoke: android.os.Bundle.putBundle(java.lang.String, android.os.Bundle):void
        // invoke: android.os.Bundle.putCharSequence(java.lang.String, java.lang.CharSequence):void
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: android.os.Bundle.putCharSequence(java.lang.String, java.lang.CharSequence):void
        // invoke: java.util.List.isEmpty():boolean
        // invoke: androidx.core.app.NotificationCompat$MessagingStyle$Message.getBundleArrayForMessages(java.util.List):android.os.Bundle[]
        // invoke: android.os.Bundle.putParcelableArray(java.lang.String, android.os.Parcelable[]):void
        // invoke: java.util.List.isEmpty():boolean
        // invoke: androidx.core.app.NotificationCompat$MessagingStyle$Message.getBundleArrayForMessages(java.util.List):android.os.Bundle[]
        // invoke: android.os.Bundle.putParcelableArray(java.lang.String, android.os.Parcelable[]):void
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: android.os.Bundle.putBoolean(java.lang.String, boolean):void
    }
    public addHistoricMessage(androidx.core.app.NotificationCompat$MessagingStyle$Message):androidx.core.app.NotificationCompat$MessagingStyle {
        // registers=3, insnsUnits=24, instructions=12, tries=0
        // field-ref: androidx.core.app.NotificationCompat$MessagingStyle->mHistoricMessages:java.util.List
        // field-ref: androidx.core.app.NotificationCompat$MessagingStyle->mHistoricMessages:java.util.List
        // field-ref: androidx.core.app.NotificationCompat$MessagingStyle->mHistoricMessages:java.util.List
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.util.List.size():int
        // invoke: java.util.List.remove(int):java.lang.Object
    }
    public addMessage(androidx.core.app.NotificationCompat$MessagingStyle$Message):androidx.core.app.NotificationCompat$MessagingStyle {
        // registers=3, insnsUnits=24, instructions=12, tries=0
        // field-ref: androidx.core.app.NotificationCompat$MessagingStyle->mMessages:java.util.List
        // field-ref: androidx.core.app.NotificationCompat$MessagingStyle->mMessages:java.util.List
        // field-ref: androidx.core.app.NotificationCompat$MessagingStyle->mMessages:java.util.List
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.util.List.size():int
        // invoke: java.util.List.remove(int):java.lang.Object
    }
    public addMessage(java.lang.CharSequence, long, androidx.core.app.Person):androidx.core.app.NotificationCompat$MessagingStyle {
        // registers=6, insnsUnits=9, instructions=4, tries=0
        // type-ref: androidx.core.app.NotificationCompat$MessagingStyle$Message
        // invoke: androidx.core.app.NotificationCompat$MessagingStyle$Message.<init>(java.lang.CharSequence, long, androidx.core.app.Person):void
        // invoke: androidx.core.app.NotificationCompat$MessagingStyle.addMessage(androidx.core.app.NotificationCompat$MessagingStyle$Message):androidx.core.app.NotificationCompat$MessagingStyle
    }
    public addMessage(java.lang.CharSequence, long, java.lang.CharSequence):androidx.core.app.NotificationCompat$MessagingStyle {
        // registers=8, insnsUnits=40, instructions=19, tries=0
        // type-ref: androidx.core.app.NotificationCompat$MessagingStyle$Message
        // type-ref: androidx.core.app.Person$Builder
        // field-ref: androidx.core.app.NotificationCompat$MessagingStyle->mMessages:java.util.List
        // field-ref: androidx.core.app.NotificationCompat$MessagingStyle->mMessages:java.util.List
        // field-ref: androidx.core.app.NotificationCompat$MessagingStyle->mMessages:java.util.List
        // invoke: androidx.core.app.Person$Builder.<init>():void
        // invoke: androidx.core.app.Person$Builder.setName(java.lang.CharSequence):androidx.core.app.Person$Builder
        // invoke: androidx.core.app.Person$Builder.build():androidx.core.app.Person
        // invoke: androidx.core.app.NotificationCompat$MessagingStyle$Message.<init>(java.lang.CharSequence, long, androidx.core.app.Person):void
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.util.List.size():int
        // invoke: java.util.List.remove(int):java.lang.Object
    }
    public apply(androidx.core.app.NotificationBuilderWithBuilderAccessor):void {
        // registers=9, insnsUnits=312, instructions=156, tries=0
        // const-string: ""
        // const-string: "\n"
        // type-ref: android.app.Notification$MessagingStyle
        // type-ref: android.app.Notification$MessagingStyle
        // type-ref: androidx.core.app.NotificationCompat$MessagingStyle$Message
        // type-ref: androidx.core.app.NotificationCompat$MessagingStyle$Message
        // type-ref: android.text.SpannableStringBuilder
        // type-ref: androidx.core.app.NotificationCompat$MessagingStyle$Message
        // type-ref: android.app.Notification$BigTextStyle
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.app.NotificationCompat$MessagingStyle->mUser:androidx.core.app.Person
        // field-ref: androidx.core.app.NotificationCompat$MessagingStyle->mUser:androidx.core.app.Person
        // field-ref: androidx.core.app.NotificationCompat$MessagingStyle->mMessages:java.util.List
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.app.NotificationCompat$MessagingStyle->mHistoricMessages:java.util.List
        // field-ref: androidx.core.app.NotificationCompat$MessagingStyle->mIsGroupConversation:java.lang.Boolean
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.app.NotificationCompat$MessagingStyle->mConversationTitle:java.lang.CharSequence
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.app.NotificationCompat$MessagingStyle->mIsGroupConversation:java.lang.Boolean
        // field-ref: androidx.core.app.NotificationCompat$MessagingStyle->mConversationTitle:java.lang.CharSequence
        // field-ref: androidx.core.app.NotificationCompat$MessagingStyle->mIsGroupConversation:java.lang.Boolean
        // field-ref: androidx.core.app.NotificationCompat$MessagingStyle->mConversationTitle:java.lang.CharSequence
        // field-ref: androidx.core.app.NotificationCompat$MessagingStyle->mConversationTitle:java.lang.CharSequence
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.app.NotificationCompat$MessagingStyle->mConversationTitle:java.lang.CharSequence
        // field-ref: androidx.core.app.NotificationCompat$MessagingStyle->mMessages:java.util.List
        // field-ref: androidx.core.app.NotificationCompat$MessagingStyle->mMessages:java.util.List
        // field-ref: androidx.core.app.NotificationCompat$MessagingStyle->mMessages:java.util.List
        // invoke: androidx.core.app.NotificationCompat$MessagingStyle.isGroupConversation():boolean
        // invoke: androidx.core.app.NotificationCompat$MessagingStyle.setGroupConversation(boolean):androidx.core.app.NotificationCompat$MessagingStyle
        // invoke: androidx.core.app.Person.toAndroidPerson():android.app.Person
        // invoke: android.app.Notification$MessagingStyle.<init>(android.app.Person):void
        // invoke: androidx.core.app.Person.getName():java.lang.CharSequence
        // invoke: android.app.Notification$MessagingStyle.<init>(java.lang.CharSequence):void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.core.app.NotificationCompat$MessagingStyle$Message.toAndroidMessage():android.app.Notification$MessagingStyle$Message
        // invoke: android.app.Notification$MessagingStyle.addMessage(android.app.Notification$MessagingStyle$Message):android.app.Notification$MessagingStyle
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.core.app.NotificationCompat$MessagingStyle$Message.toAndroidMessage():android.app.Notification$MessagingStyle$Message
        // invoke: android.app.Notification$MessagingStyle.addHistoricMessage(android.app.Notification$MessagingStyle$Message):android.app.Notification$MessagingStyle
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: android.app.Notification$MessagingStyle.setConversationTitle(java.lang.CharSequence):android.app.Notification$MessagingStyle
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: android.app.Notification$MessagingStyle.setGroupConversation(boolean):android.app.Notification$MessagingStyle
        // invoke: androidx.core.app.NotificationBuilderWithBuilderAccessor.getBuilder():android.app.Notification$Builder
        // invoke: android.app.Notification$MessagingStyle.setBuilder(android.app.Notification$Builder):void
        // invoke: androidx.core.app.NotificationCompat$MessagingStyle.findLatestIncomingMessage():androidx.core.app.NotificationCompat$MessagingStyle$Message
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: androidx.core.app.NotificationBuilderWithBuilderAccessor.getBuilder():android.app.Notification$Builder
        // invoke: android.app.Notification$Builder.setContentTitle(java.lang.CharSequence):android.app.Notification$Builder
        // invoke: androidx.core.app.NotificationBuilderWithBuilderAccessor.getBuilder():android.app.Notification$Builder
        // invoke: android.app.Notification$Builder.setContentTitle(java.lang.CharSequence):android.app.Notification$Builder
        // invoke: androidx.core.app.NotificationCompat$MessagingStyle$Message.getPerson():androidx.core.app.Person
        // invoke: androidx.core.app.NotificationBuilderWithBuilderAccessor.getBuilder():android.app.Notification$Builder
        // invoke: androidx.core.app.NotificationCompat$MessagingStyle$Message.getPerson():androidx.core.app.Person
        // invoke: androidx.core.app.Person.getName():java.lang.CharSequence
        // invoke: android.app.Notification$Builder.setContentTitle(java.lang.CharSequence):android.app.Notification$Builder
        // invoke: androidx.core.app.NotificationBuilderWithBuilderAccessor.getBuilder():android.app.Notification$Builder
        // invoke: androidx.core.app.NotificationCompat$MessagingStyle.makeMessageLine(androidx.core.app.NotificationCompat$MessagingStyle$Message):java.lang.CharSequence
        // invoke: androidx.core.app.NotificationCompat$MessagingStyle$Message.getText():java.lang.CharSequence
        // invoke: android.app.Notification$Builder.setContentText(java.lang.CharSequence):android.app.Notification$Builder
        // invoke: android.text.SpannableStringBuilder.<init>():void
        // invoke: androidx.core.app.NotificationCompat$MessagingStyle.hasMessagesWithoutSender():boolean
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: androidx.core.app.NotificationCompat$MessagingStyle.makeMessageLine(androidx.core.app.NotificationCompat$MessagingStyle$Message):java.lang.CharSequence
        // invoke: androidx.core.app.NotificationCompat$MessagingStyle$Message.getText():java.lang.CharSequence
        // invoke: java.util.List.size():int
        // invoke: android.text.SpannableStringBuilder.insert(int, java.lang.CharSequence):android.text.SpannableStringBuilder
        // invoke: android.text.SpannableStringBuilder.insert(int, java.lang.CharSequence):android.text.SpannableStringBuilder
        // invoke: androidx.core.app.NotificationBuilderWithBuilderAccessor.getBuilder():android.app.Notification$Builder
        // invoke: android.app.Notification$BigTextStyle.<init>(android.app.Notification$Builder):void
        // invoke: android.app.Notification$BigTextStyle.setBigContentTitle(java.lang.CharSequence):android.app.Notification$BigTextStyle
        // invoke: android.app.Notification$BigTextStyle.bigText(java.lang.CharSequence):android.app.Notification$BigTextStyle
    }
    protected clearCompatExtraKeys(android.os.Bundle):void {
        // registers=3, insnsUnits=39, instructions=16, tries=0
        // const-string: "android.messagingStyleUser"
        // const-string: "android.selfDisplayName"
        // const-string: "android.conversationTitle"
        // const-string: "android.hiddenConversationTitle"
        // const-string: "android.messages"
        // const-string: "android.messages.historic"
        // const-string: "android.isGroupConversation"
        // invoke: androidx.core.app.NotificationCompat$Style.clearCompatExtraKeys(android.os.Bundle):void
        // invoke: android.os.Bundle.remove(java.lang.String):void
        // invoke: android.os.Bundle.remove(java.lang.String):void
        // invoke: android.os.Bundle.remove(java.lang.String):void
        // invoke: android.os.Bundle.remove(java.lang.String):void
        // invoke: android.os.Bundle.remove(java.lang.String):void
        // invoke: android.os.Bundle.remove(java.lang.String):void
        // invoke: android.os.Bundle.remove(java.lang.String):void
    }
    protected getClassName():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // const-string: "androidx.core.app.NotificationCompat$MessagingStyle"
    }
    public getConversationTitle():java.lang.CharSequence {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.app.NotificationCompat$MessagingStyle->mConversationTitle:java.lang.CharSequence
    }
    public getHistoricMessages():java.util.List {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.app.NotificationCompat$MessagingStyle->mHistoricMessages:java.util.List
    }
    public getMessages():java.util.List {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.app.NotificationCompat$MessagingStyle->mMessages:java.util.List
    }
    public getUser():androidx.core.app.Person {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.app.NotificationCompat$MessagingStyle->mUser:androidx.core.app.Person
    }
    public getUserDisplayName():java.lang.CharSequence {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.app.NotificationCompat$MessagingStyle->mUser:androidx.core.app.Person
        // invoke: androidx.core.app.Person.getName():java.lang.CharSequence
    }
    public isGroupConversation():boolean {
        // registers=4, insnsUnits=38, instructions=21, tries=0
        // field-ref: androidx.core.app.NotificationCompat$MessagingStyle->mBuilder:androidx.core.app.NotificationCompat$Builder
        // field-ref: androidx.core.app.NotificationCompat$MessagingStyle->mBuilder:androidx.core.app.NotificationCompat$Builder
        // field-ref: androidx.core.app.NotificationCompat$Builder->mContext:android.content.Context
        // field-ref: android.content.pm.ApplicationInfo->targetSdkVersion:int
        // field-ref: androidx.core.app.NotificationCompat$MessagingStyle->mIsGroupConversation:java.lang.Boolean
        // field-ref: androidx.core.app.NotificationCompat$MessagingStyle->mConversationTitle:java.lang.CharSequence
        // field-ref: androidx.core.app.NotificationCompat$MessagingStyle->mIsGroupConversation:java.lang.Boolean
        // invoke: android.content.Context.getApplicationInfo():android.content.pm.ApplicationInfo
        // invoke: java.lang.Boolean.booleanValue():boolean
    }
    protected restoreFromCompatExtras(android.os.Bundle):void {
        // registers=4, insnsUnits=119, instructions=58, tries=0
        // const-string: "android.messagingStyleUser"
        // const-string: "android.selfDisplayName"
        // const-string: "android.conversationTitle"
        // const-string: "android.hiddenConversationTitle"
        // const-string: "android.messages"
        // const-string: "android.messages.historic"
        // const-string: "android.isGroupConversation"
        // type-ref: androidx.core.app.Person$Builder
        // field-ref: androidx.core.app.NotificationCompat$MessagingStyle->mMessages:java.util.List
        // field-ref: androidx.core.app.NotificationCompat$MessagingStyle->mUser:androidx.core.app.Person
        // field-ref: androidx.core.app.NotificationCompat$MessagingStyle->mUser:androidx.core.app.Person
        // field-ref: androidx.core.app.NotificationCompat$MessagingStyle->mConversationTitle:java.lang.CharSequence
        // field-ref: androidx.core.app.NotificationCompat$MessagingStyle->mConversationTitle:java.lang.CharSequence
        // field-ref: androidx.core.app.NotificationCompat$MessagingStyle->mMessages:java.util.List
        // field-ref: androidx.core.app.NotificationCompat$MessagingStyle->mHistoricMessages:java.util.List
        // field-ref: androidx.core.app.NotificationCompat$MessagingStyle->mIsGroupConversation:java.lang.Boolean
        // invoke: androidx.core.app.NotificationCompat$Style.restoreFromCompatExtras(android.os.Bundle):void
        // invoke: java.util.List.clear():void
        // invoke: android.os.Bundle.containsKey(java.lang.String):boolean
        // invoke: android.os.Bundle.getBundle(java.lang.String):android.os.Bundle
        // invoke: androidx.core.app.Person.fromBundle(android.os.Bundle):androidx.core.app.Person
        // invoke: androidx.core.app.Person$Builder.<init>():void
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
        // invoke: androidx.core.app.Person$Builder.setName(java.lang.CharSequence):androidx.core.app.Person$Builder
        // invoke: androidx.core.app.Person$Builder.build():androidx.core.app.Person
        // invoke: android.os.Bundle.getCharSequence(java.lang.String):java.lang.CharSequence
        // invoke: android.os.Bundle.getCharSequence(java.lang.String):java.lang.CharSequence
        // invoke: android.os.Bundle.getParcelableArray(java.lang.String):android.os.Parcelable[]
        // invoke: androidx.core.app.NotificationCompat$MessagingStyle$Message.getMessagesFromBundleArray(android.os.Parcelable[]):java.util.List
        // invoke: java.util.List.addAll(java.util.Collection):boolean
        // invoke: android.os.Bundle.getParcelableArray(java.lang.String):android.os.Parcelable[]
        // invoke: androidx.core.app.NotificationCompat$MessagingStyle$Message.getMessagesFromBundleArray(android.os.Parcelable[]):java.util.List
        // invoke: java.util.List.addAll(java.util.Collection):boolean
        // invoke: android.os.Bundle.containsKey(java.lang.String):boolean
        // invoke: android.os.Bundle.getBoolean(java.lang.String):boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
    }
    public setConversationTitle(java.lang.CharSequence):androidx.core.app.NotificationCompat$MessagingStyle {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.app.NotificationCompat$MessagingStyle->mConversationTitle:java.lang.CharSequence
    }
    public setGroupConversation(boolean):androidx.core.app.NotificationCompat$MessagingStyle {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.app.NotificationCompat$MessagingStyle->mIsGroupConversation:java.lang.Boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
    }
}
