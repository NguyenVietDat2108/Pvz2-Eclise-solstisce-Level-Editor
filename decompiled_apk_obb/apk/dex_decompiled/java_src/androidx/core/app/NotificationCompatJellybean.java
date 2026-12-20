package androidx.core.app;
// SourceFile: NotificationCompatJellybean.java from classes.dex
class NotificationCompatJellybean {
    static final java.lang.String EXTRA_ALLOW_GENERATED_REPLIES;
    static final java.lang.String EXTRA_DATA_ONLY_REMOTE_INPUTS;
    private static final java.lang.String KEY_ACTION_INTENT;
    private static final java.lang.String KEY_ALLOWED_DATA_TYPES;
    private static final java.lang.String KEY_ALLOW_FREE_FORM_INPUT;
    private static final java.lang.String KEY_CHOICES;
    private static final java.lang.String KEY_DATA_ONLY_REMOTE_INPUTS;
    private static final java.lang.String KEY_EXTRAS;
    private static final java.lang.String KEY_ICON;
    private static final java.lang.String KEY_LABEL;
    private static final java.lang.String KEY_REMOTE_INPUTS;
    private static final java.lang.String KEY_RESULT_KEY;
    private static final java.lang.String KEY_SEMANTIC_ACTION;
    private static final java.lang.String KEY_SHOWS_USER_INTERFACE;
    private static final java.lang.String KEY_TITLE;
    public static final java.lang.String TAG;
    private static java.lang.reflect.Field sActionIconField;
    private static java.lang.reflect.Field sActionIntentField;
    private static java.lang.reflect.Field sActionTitleField;
    private static boolean sActionsAccessFailed;
    private static java.lang.reflect.Field sActionsField;
    private static final java.lang.Object sActionsLock;
    private static java.lang.reflect.Field sExtrasField;
    private static boolean sExtrasFieldAccessFailed;
    private static final java.lang.Object sExtrasLock;

    static <clinit>():void {
        // registers=1, insnsUnits=15, instructions=7, tries=0
        // type-ref: java.lang.Object
        // type-ref: java.lang.Object
        // field-ref: androidx.core.app.NotificationCompatJellybean->sExtrasLock:java.lang.Object
        // field-ref: androidx.core.app.NotificationCompatJellybean->sActionsLock:java.lang.Object
        // invoke: java.lang.Object.<init>():void
        // invoke: java.lang.Object.<init>():void
    }
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static buildActionExtrasMap(java.util.List):android.util.SparseArray {
        // registers=5, insnsUnits=30, instructions=16, tries=0
        // type-ref: android.os.Bundle
        // type-ref: android.util.SparseArray
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: android.util.SparseArray.<init>():void
        // invoke: android.util.SparseArray.put(int, java.lang.Object):void
    }
    private static ensureActionReflectionReadyLocked():boolean {
        // registers=5, insnsUnits=76, instructions=41, tries=1
        // const-string: "Unable to access notification actions"
        // const-string: "NotificationCompat"
        // const-string: "android.app.Notification$Action"
        // const-string: "icon"
        // const-string: "title"
        // const-string: "actionIntent"
        // const-string: "actions"
        // type-ref: android.app.Notification
        // field-ref: androidx.core.app.NotificationCompatJellybean->sActionsAccessFailed:boolean
        // field-ref: androidx.core.app.NotificationCompatJellybean->sActionsField:java.lang.reflect.Field
        // field-ref: androidx.core.app.NotificationCompatJellybean->sActionIconField:java.lang.reflect.Field
        // field-ref: androidx.core.app.NotificationCompatJellybean->sActionTitleField:java.lang.reflect.Field
        // field-ref: androidx.core.app.NotificationCompatJellybean->sActionIntentField:java.lang.reflect.Field
        // field-ref: androidx.core.app.NotificationCompatJellybean->sActionsField:java.lang.reflect.Field
        // field-ref: androidx.core.app.NotificationCompatJellybean->sActionsAccessFailed:boolean
        // field-ref: androidx.core.app.NotificationCompatJellybean->sActionsAccessFailed:boolean
        // field-ref: androidx.core.app.NotificationCompatJellybean->sActionsAccessFailed:boolean
        // invoke: java.lang.Class.forName(java.lang.String):java.lang.Class
        // invoke: java.lang.Class.getDeclaredField(java.lang.String):java.lang.reflect.Field
        // invoke: java.lang.Class.getDeclaredField(java.lang.String):java.lang.reflect.Field
        // invoke: java.lang.Class.getDeclaredField(java.lang.String):java.lang.reflect.Field
        // invoke: java.lang.Class.getDeclaredField(java.lang.String):java.lang.reflect.Field
        // invoke: java.lang.reflect.Field.setAccessible(boolean):void
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
    private static fromBundle(android.os.Bundle):androidx.core.app.RemoteInput {
        // registers=10, insnsUnits=71, instructions=36, tries=0
        // const-string: "allowedDataTypes"
        // const-string: "resultKey"
        // const-string: "label"
        // const-string: "choices"
        // const-string: "allowFreeFormInput"
        // const-string: "extras"
        // type-ref: java.util.HashSet
        // type-ref: java.lang.String
        // type-ref: androidx.core.app.RemoteInput
        // invoke: android.os.Bundle.getStringArrayList(java.lang.String):java.util.ArrayList
        // invoke: java.util.HashSet.<init>():void
        // invoke: java.util.ArrayList.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Set.add(java.lang.Object):boolean
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
        // invoke: android.os.Bundle.getCharSequence(java.lang.String):java.lang.CharSequence
        // invoke: android.os.Bundle.getCharSequenceArray(java.lang.String):java.lang.CharSequence[]
        // invoke: android.os.Bundle.getBoolean(java.lang.String):boolean
        // invoke: android.os.Bundle.getBundle(java.lang.String):android.os.Bundle
        // invoke: androidx.core.app.RemoteInput.<init>(java.lang.String, java.lang.CharSequence, java.lang.CharSequence[], boolean, int, android.os.Bundle, java.util.Set):void
    }
    private static fromBundleArray(android.os.Bundle[]):androidx.core.app.RemoteInput[] {
        // registers=4, insnsUnits=23, instructions=15, tries=0
        // type-ref: androidx.core.app.RemoteInput[]
        // invoke: androidx.core.app.NotificationCompatJellybean.fromBundle(android.os.Bundle):androidx.core.app.RemoteInput
    }
    public static getAction(android.app.Notification, int):androidx.core.app.NotificationCompat$Action {
        // registers=7, insnsUnits=79, instructions=46, tries=2
        // const-string: "android.support.actionExtras"
        // const-string: "NotificationCompat"
        // const-string: "Unable to access notification actions"
        // type-ref: android.os.Bundle
        // type-ref: java.lang.CharSequence
        // type-ref: android.app.PendingIntent
        // field-ref: androidx.core.app.NotificationCompatJellybean->sActionsLock:java.lang.Object
        // field-ref: androidx.core.app.NotificationCompatJellybean->sActionIconField:java.lang.reflect.Field
        // field-ref: androidx.core.app.NotificationCompatJellybean->sActionTitleField:java.lang.reflect.Field
        // field-ref: androidx.core.app.NotificationCompatJellybean->sActionIntentField:java.lang.reflect.Field
        // field-ref: androidx.core.app.NotificationCompatJellybean->sActionsAccessFailed:boolean
        // invoke: androidx.core.app.NotificationCompatJellybean.getActionObjectsLocked(android.app.Notification):java.lang.Object[]
        // invoke: androidx.core.app.NotificationCompatJellybean.getExtras(android.app.Notification):android.os.Bundle
        // invoke: android.os.Bundle.getSparseParcelableArray(java.lang.String):android.util.SparseArray
        // invoke: android.util.SparseArray.get(int):java.lang.Object
        // invoke: java.lang.reflect.Field.getInt(java.lang.Object):int
        // invoke: java.lang.reflect.Field.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.reflect.Field.get(java.lang.Object):java.lang.Object
        // invoke: androidx.core.app.NotificationCompatJellybean.readAction(int, java.lang.CharSequence, android.app.PendingIntent, android.os.Bundle):androidx.core.app.NotificationCompat$Action
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
    public static getActionCount(android.app.Notification):int {
        // registers=2, insnsUnits=17, instructions=13, tries=1
        // field-ref: androidx.core.app.NotificationCompatJellybean->sActionsLock:java.lang.Object
        // invoke: androidx.core.app.NotificationCompatJellybean.getActionObjectsLocked(android.app.Notification):java.lang.Object[]
    }
    static getActionFromBundle(android.os.Bundle):androidx.core.app.NotificationCompat$Action {
        // registers=15, insnsUnits=83, instructions=45, tries=0
        // const-string: "extras"
        // const-string: "android.support.allowGeneratedReplies"
        // const-string: "icon"
        // const-string: "title"
        // const-string: "actionIntent"
        // const-string: "remoteInputs"
        // const-string: "dataOnlyRemoteInputs"
        // const-string: "semanticAction"
        // const-string: "showsUserInterface"
        // type-ref: androidx.core.app.NotificationCompat$Action
        // type-ref: android.app.PendingIntent
        // invoke: android.os.Bundle.getBundle(java.lang.String):android.os.Bundle
        // invoke: android.os.Bundle.getBoolean(java.lang.String, boolean):boolean
        // invoke: android.os.Bundle.getInt(java.lang.String):int
        // invoke: android.os.Bundle.getCharSequence(java.lang.String):java.lang.CharSequence
        // invoke: android.os.Bundle.getParcelable(java.lang.String):android.os.Parcelable
        // invoke: android.os.Bundle.getBundle(java.lang.String):android.os.Bundle
        // invoke: androidx.core.app.NotificationCompatJellybean.getBundleArrayFromBundle(android.os.Bundle, java.lang.String):android.os.Bundle[]
        // invoke: androidx.core.app.NotificationCompatJellybean.fromBundleArray(android.os.Bundle[]):androidx.core.app.RemoteInput[]
        // invoke: androidx.core.app.NotificationCompatJellybean.getBundleArrayFromBundle(android.os.Bundle, java.lang.String):android.os.Bundle[]
        // invoke: androidx.core.app.NotificationCompatJellybean.fromBundleArray(android.os.Bundle[]):androidx.core.app.RemoteInput[]
        // invoke: android.os.Bundle.getInt(java.lang.String):int
        // invoke: android.os.Bundle.getBoolean(java.lang.String):boolean
        // invoke: androidx.core.app.NotificationCompat$Action.<init>(int, java.lang.CharSequence, android.app.PendingIntent, android.os.Bundle, androidx.core.app.RemoteInput[], androidx.core.app.RemoteInput[], boolean, int, boolean, boolean):void
    }
    private static getActionObjectsLocked(android.app.Notification):java.lang.Object[] {
        // registers=5, insnsUnits=38, instructions=25, tries=3
        // const-string: "NotificationCompat"
        // const-string: "Unable to access notification actions"
        // type-ref: java.lang.Object[]
        // field-ref: androidx.core.app.NotificationCompatJellybean->sActionsLock:java.lang.Object
        // field-ref: androidx.core.app.NotificationCompatJellybean->sActionsField:java.lang.reflect.Field
        // field-ref: androidx.core.app.NotificationCompatJellybean->sActionsAccessFailed:boolean
        // invoke: androidx.core.app.NotificationCompatJellybean.ensureActionReflectionReadyLocked():boolean
        // invoke: java.lang.reflect.Field.get(java.lang.Object):java.lang.Object
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
    private static getBundleArrayFromBundle(android.os.Bundle, java.lang.String):android.os.Bundle[] {
        // registers=5, insnsUnits=27, instructions=15, tries=0
        // type-ref: android.os.Bundle[]
        // type-ref: android.os.Bundle[]
        // type-ref: android.os.Bundle[]
        // type-ref: android.os.Bundle[]
        // invoke: android.os.Bundle.getParcelableArray(java.lang.String):android.os.Parcelable[]
        // invoke: java.util.Arrays.copyOf(java.lang.Object[], int, java.lang.Class):java.lang.Object[]
        // invoke: android.os.Bundle.putParcelableArray(java.lang.String, android.os.Parcelable[]):void
    }
    static getBundleForAction(androidx.core.app.NotificationCompat$Action):android.os.Bundle {
        // registers=5, insnsUnits=107, instructions=50, tries=0
        // const-string: "icon"
        // const-string: "title"
        // const-string: "actionIntent"
        // const-string: "android.support.allowGeneratedReplies"
        // const-string: "extras"
        // const-string: "remoteInputs"
        // const-string: "showsUserInterface"
        // const-string: "semanticAction"
        // type-ref: android.os.Bundle
        // type-ref: android.os.Bundle
        // type-ref: android.os.Bundle
        // invoke: android.os.Bundle.<init>():void
        // invoke: androidx.core.app.NotificationCompat$Action.getIconCompat():androidx.core.graphics.drawable.IconCompat
        // invoke: androidx.core.graphics.drawable.IconCompat.getResId():int
        // invoke: android.os.Bundle.putInt(java.lang.String, int):void
        // invoke: androidx.core.app.NotificationCompat$Action.getTitle():java.lang.CharSequence
        // invoke: android.os.Bundle.putCharSequence(java.lang.String, java.lang.CharSequence):void
        // invoke: androidx.core.app.NotificationCompat$Action.getActionIntent():android.app.PendingIntent
        // invoke: android.os.Bundle.putParcelable(java.lang.String, android.os.Parcelable):void
        // invoke: androidx.core.app.NotificationCompat$Action.getExtras():android.os.Bundle
        // invoke: androidx.core.app.NotificationCompat$Action.getExtras():android.os.Bundle
        // invoke: android.os.Bundle.<init>(android.os.Bundle):void
        // invoke: android.os.Bundle.<init>():void
        // invoke: androidx.core.app.NotificationCompat$Action.getAllowGeneratedReplies():boolean
        // invoke: android.os.Bundle.putBoolean(java.lang.String, boolean):void
        // invoke: android.os.Bundle.putBundle(java.lang.String, android.os.Bundle):void
        // invoke: androidx.core.app.NotificationCompat$Action.getRemoteInputs():androidx.core.app.RemoteInput[]
        // invoke: androidx.core.app.NotificationCompatJellybean.toBundleArray(androidx.core.app.RemoteInput[]):android.os.Bundle[]
        // invoke: android.os.Bundle.putParcelableArray(java.lang.String, android.os.Parcelable[]):void
        // invoke: androidx.core.app.NotificationCompat$Action.getShowsUserInterface():boolean
        // invoke: android.os.Bundle.putBoolean(java.lang.String, boolean):void
        // invoke: androidx.core.app.NotificationCompat$Action.getSemanticAction():int
        // invoke: android.os.Bundle.putInt(java.lang.String, int):void
    }
    public static getExtras(android.app.Notification):android.os.Bundle {
        // registers=7, insnsUnits=97, instructions=54, tries=5
        // const-string: "extras"
        // const-string: "NotificationCompat"
        // const-string: "Notification.extras field is not of type Bundle"
        // const-string: "NotificationCompat"
        // const-string: "Unable to access notification extras"
        // const-string: "NotificationCompat"
        // const-string: "Unable to access notification extras"
        // type-ref: android.app.Notification
        // type-ref: android.os.Bundle
        // type-ref: android.os.Bundle
        // type-ref: android.os.Bundle
        // field-ref: androidx.core.app.NotificationCompatJellybean->sExtrasLock:java.lang.Object
        // field-ref: androidx.core.app.NotificationCompatJellybean->sExtrasFieldAccessFailed:boolean
        // field-ref: androidx.core.app.NotificationCompatJellybean->sExtrasField:java.lang.reflect.Field
        // field-ref: androidx.core.app.NotificationCompatJellybean->sExtrasFieldAccessFailed:boolean
        // field-ref: androidx.core.app.NotificationCompatJellybean->sExtrasField:java.lang.reflect.Field
        // field-ref: androidx.core.app.NotificationCompatJellybean->sExtrasField:java.lang.reflect.Field
        // field-ref: androidx.core.app.NotificationCompatJellybean->sExtrasField:java.lang.reflect.Field
        // field-ref: androidx.core.app.NotificationCompatJellybean->sExtrasFieldAccessFailed:boolean
        // invoke: java.lang.Class.getDeclaredField(java.lang.String):java.lang.reflect.Field
        // invoke: java.lang.reflect.Field.getType():java.lang.Class
        // invoke: java.lang.Class.isAssignableFrom(java.lang.Class):boolean
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: java.lang.reflect.Field.setAccessible(boolean):void
        // invoke: java.lang.reflect.Field.get(java.lang.Object):java.lang.Object
        // invoke: android.os.Bundle.<init>():void
        // invoke: java.lang.reflect.Field.set(java.lang.Object, java.lang.Object):void
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
    public static readAction(int, java.lang.CharSequence, android.app.PendingIntent, android.os.Bundle):androidx.core.app.NotificationCompat$Action {
        // registers=16, insnsUnits=51, instructions=34, tries=0
        // const-string: "android.support.remoteInputs"
        // const-string: "android.support.dataRemoteInputs"
        // const-string: "android.support.allowGeneratedReplies"
        // type-ref: androidx.core.app.NotificationCompat$Action
        // invoke: androidx.core.app.NotificationCompatJellybean.getBundleArrayFromBundle(android.os.Bundle, java.lang.String):android.os.Bundle[]
        // invoke: androidx.core.app.NotificationCompatJellybean.fromBundleArray(android.os.Bundle[]):androidx.core.app.RemoteInput[]
        // invoke: androidx.core.app.NotificationCompatJellybean.getBundleArrayFromBundle(android.os.Bundle, java.lang.String):android.os.Bundle[]
        // invoke: androidx.core.app.NotificationCompatJellybean.fromBundleArray(android.os.Bundle[]):androidx.core.app.RemoteInput[]
        // invoke: android.os.Bundle.getBoolean(java.lang.String):boolean
        // invoke: androidx.core.app.NotificationCompat$Action.<init>(int, java.lang.CharSequence, android.app.PendingIntent, android.os.Bundle, androidx.core.app.RemoteInput[], androidx.core.app.RemoteInput[], boolean, int, boolean, boolean):void
    }
    private static toBundle(androidx.core.app.RemoteInput):android.os.Bundle {
        // registers=4, insnsUnits=97, instructions=45, tries=0
        // const-string: "resultKey"
        // const-string: "label"
        // const-string: "choices"
        // const-string: "allowFreeFormInput"
        // const-string: "extras"
        // const-string: "allowedDataTypes"
        // type-ref: android.os.Bundle
        // type-ref: java.util.ArrayList
        // type-ref: java.lang.String
        // invoke: android.os.Bundle.<init>():void
        // invoke: androidx.core.app.RemoteInput.getResultKey():java.lang.String
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: androidx.core.app.RemoteInput.getLabel():java.lang.CharSequence
        // invoke: android.os.Bundle.putCharSequence(java.lang.String, java.lang.CharSequence):void
        // invoke: androidx.core.app.RemoteInput.getChoices():java.lang.CharSequence[]
        // invoke: android.os.Bundle.putCharSequenceArray(java.lang.String, java.lang.CharSequence[]):void
        // invoke: androidx.core.app.RemoteInput.getAllowFreeFormInput():boolean
        // invoke: android.os.Bundle.putBoolean(java.lang.String, boolean):void
        // invoke: androidx.core.app.RemoteInput.getExtras():android.os.Bundle
        // invoke: android.os.Bundle.putBundle(java.lang.String, android.os.Bundle):void
        // invoke: androidx.core.app.RemoteInput.getAllowedDataTypes():java.util.Set
        // invoke: java.util.Set.isEmpty():boolean
        // invoke: java.util.Set.size():int
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: android.os.Bundle.putStringArrayList(java.lang.String, java.util.ArrayList):void
    }
    private static toBundleArray(androidx.core.app.RemoteInput[]):android.os.Bundle[] {
        // registers=4, insnsUnits=23, instructions=15, tries=0
        // type-ref: android.os.Bundle[]
        // invoke: androidx.core.app.NotificationCompatJellybean.toBundle(androidx.core.app.RemoteInput):android.os.Bundle
    }
    public static writeActionAndGetExtras(android.app.Notification$Builder, androidx.core.app.NotificationCompat$Action):android.os.Bundle {
        // registers=5, insnsUnits=80, instructions=39, tries=0
        // const-string: "android.support.remoteInputs"
        // const-string: "android.support.dataRemoteInputs"
        // const-string: "android.support.allowGeneratedReplies"
        // type-ref: android.os.Bundle
        // invoke: androidx.core.app.NotificationCompat$Action.getIconCompat():androidx.core.graphics.drawable.IconCompat
        // invoke: androidx.core.graphics.drawable.IconCompat.getResId():int
        // invoke: androidx.core.app.NotificationCompat$Action.getTitle():java.lang.CharSequence
        // invoke: androidx.core.app.NotificationCompat$Action.getActionIntent():android.app.PendingIntent
        // invoke: android.app.Notification$Builder.addAction(int, java.lang.CharSequence, android.app.PendingIntent):android.app.Notification$Builder
        // invoke: androidx.core.app.NotificationCompat$Action.getExtras():android.os.Bundle
        // invoke: android.os.Bundle.<init>(android.os.Bundle):void
        // invoke: androidx.core.app.NotificationCompat$Action.getRemoteInputs():androidx.core.app.RemoteInput[]
        // invoke: androidx.core.app.NotificationCompat$Action.getRemoteInputs():androidx.core.app.RemoteInput[]
        // invoke: androidx.core.app.NotificationCompatJellybean.toBundleArray(androidx.core.app.RemoteInput[]):android.os.Bundle[]
        // invoke: android.os.Bundle.putParcelableArray(java.lang.String, android.os.Parcelable[]):void
        // invoke: androidx.core.app.NotificationCompat$Action.getDataOnlyRemoteInputs():androidx.core.app.RemoteInput[]
        // invoke: androidx.core.app.NotificationCompat$Action.getDataOnlyRemoteInputs():androidx.core.app.RemoteInput[]
        // invoke: androidx.core.app.NotificationCompatJellybean.toBundleArray(androidx.core.app.RemoteInput[]):android.os.Bundle[]
        // invoke: android.os.Bundle.putParcelableArray(java.lang.String, android.os.Parcelable[]):void
        // invoke: androidx.core.app.NotificationCompat$Action.getAllowGeneratedReplies():boolean
        // invoke: android.os.Bundle.putBoolean(java.lang.String, boolean):void
    }
}
