package androidx.work.impl.model;
// SourceFile: WorkTypeConverters.java from classes.dex
public class WorkTypeConverters {
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static backoffPolicyToInt(androidx.work.BackoffPolicy):int {
        // registers=4, insnsUnits=45, instructions=23, tries=0
        // const-string: "Could not convert "
        // const-string: " to int"
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.work.impl.model.WorkTypeConverters$1->$SwitchMap$androidx$work$BackoffPolicy:int[]
        // invoke: androidx.work.BackoffPolicy.ordinal():int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public static byteArrayToContentUriTriggers(byte[]):androidx.work.ContentUriTriggers {
        // registers=7, insnsUnits=109, instructions=61, tries=9
        // type-ref: androidx.work.ContentUriTriggers
        // type-ref: java.io.ByteArrayInputStream
        // type-ref: java.io.ObjectInputStream
        // invoke: androidx.work.ContentUriTriggers.<init>():void
        // invoke: java.io.ByteArrayInputStream.<init>(byte[]):void
        // invoke: java.io.ObjectInputStream.<init>(java.io.InputStream):void
        // invoke: java.io.ObjectInputStream.readInt():int
        // invoke: java.io.ObjectInputStream.readUTF():java.lang.String
        // invoke: android.net.Uri.parse(java.lang.String):android.net.Uri
        // invoke: java.io.ObjectInputStream.readBoolean():boolean
        // invoke: androidx.work.ContentUriTriggers.add(android.net.Uri, boolean):void
        // invoke: java.io.ObjectInputStream.close():void
        // invoke: java.io.IOException.printStackTrace():void
        // invoke: java.io.ByteArrayInputStream.close():void
        // invoke: java.io.IOException.printStackTrace():void
        // invoke: java.io.ObjectInputStream.close():void
        // invoke: java.io.IOException.printStackTrace():void
        // invoke: java.io.ByteArrayInputStream.close():void
        // invoke: java.io.IOException.printStackTrace():void
        // invoke: java.io.ObjectInputStream.close():void
        // invoke: java.io.IOException.printStackTrace():void
        // invoke: java.io.ByteArrayInputStream.close():void
        // invoke: java.io.IOException.printStackTrace():void
    }
    public static contentUriTriggersToByteArray(androidx.work.ContentUriTriggers):byte[] {
        // registers=5, insnsUnits=132, instructions=71, tries=9
        // type-ref: java.io.ByteArrayOutputStream
        // type-ref: java.io.ObjectOutputStream
        // type-ref: androidx.work.ContentUriTriggers$Trigger
        // invoke: androidx.work.ContentUriTriggers.size():int
        // invoke: java.io.ByteArrayOutputStream.<init>():void
        // invoke: java.io.ObjectOutputStream.<init>(java.io.OutputStream):void
        // invoke: androidx.work.ContentUriTriggers.size():int
        // invoke: java.io.ObjectOutputStream.writeInt(int):void
        // invoke: androidx.work.ContentUriTriggers.getTriggers():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.work.ContentUriTriggers$Trigger.getUri():android.net.Uri
        // invoke: android.net.Uri.toString():java.lang.String
        // invoke: java.io.ObjectOutputStream.writeUTF(java.lang.String):void
        // invoke: androidx.work.ContentUriTriggers$Trigger.shouldTriggerForDescendants():boolean
        // invoke: java.io.ObjectOutputStream.writeBoolean(boolean):void
        // invoke: java.io.ObjectOutputStream.close():void
        // invoke: java.io.IOException.printStackTrace():void
        // invoke: java.io.ByteArrayOutputStream.close():void
        // invoke: java.io.IOException.printStackTrace():void
        // invoke: java.io.ObjectOutputStream.close():void
        // invoke: java.io.IOException.printStackTrace():void
        // invoke: java.io.ByteArrayOutputStream.close():void
        // invoke: java.io.IOException.printStackTrace():void
        // invoke: java.io.ByteArrayOutputStream.toByteArray():byte[]
        // invoke: java.io.ObjectOutputStream.close():void
        // invoke: java.io.IOException.printStackTrace():void
        // invoke: java.io.ByteArrayOutputStream.close():void
        // invoke: java.io.IOException.printStackTrace():void
    }
    public static intToBackoffPolicy(int):androidx.work.BackoffPolicy {
        // registers=4, insnsUnits=39, instructions=19, tries=0
        // const-string: "Could not convert "
        // const-string: " to BackoffPolicy"
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.work.BackoffPolicy->LINEAR:androidx.work.BackoffPolicy
        // field-ref: androidx.work.BackoffPolicy->EXPONENTIAL:androidx.work.BackoffPolicy
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public static intToNetworkType(int):androidx.work.NetworkType {
        // registers=4, insnsUnits=69, instructions=38, tries=0
        // const-string: "Could not convert "
        // const-string: " to NetworkType"
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.work.NetworkType->TEMPORARILY_UNMETERED:androidx.work.NetworkType
        // field-ref: androidx.work.NetworkType->METERED:androidx.work.NetworkType
        // field-ref: androidx.work.NetworkType->NOT_ROAMING:androidx.work.NetworkType
        // field-ref: androidx.work.NetworkType->UNMETERED:androidx.work.NetworkType
        // field-ref: androidx.work.NetworkType->CONNECTED:androidx.work.NetworkType
        // field-ref: androidx.work.NetworkType->NOT_REQUIRED:androidx.work.NetworkType
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public static intToOutOfQuotaPolicy(int):androidx.work.OutOfQuotaPolicy {
        // registers=4, insnsUnits=39, instructions=19, tries=0
        // const-string: "Could not convert "
        // const-string: " to OutOfQuotaPolicy"
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.work.OutOfQuotaPolicy->DROP_WORK_REQUEST:androidx.work.OutOfQuotaPolicy
        // field-ref: androidx.work.OutOfQuotaPolicy->RUN_AS_NON_EXPEDITED_WORK_REQUEST:androidx.work.OutOfQuotaPolicy
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public static intToState(int):androidx.work.WorkInfo$State {
        // registers=4, insnsUnits=63, instructions=35, tries=0
        // const-string: "Could not convert "
        // const-string: " to State"
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.work.WorkInfo$State->CANCELLED:androidx.work.WorkInfo$State
        // field-ref: androidx.work.WorkInfo$State->BLOCKED:androidx.work.WorkInfo$State
        // field-ref: androidx.work.WorkInfo$State->FAILED:androidx.work.WorkInfo$State
        // field-ref: androidx.work.WorkInfo$State->SUCCEEDED:androidx.work.WorkInfo$State
        // field-ref: androidx.work.WorkInfo$State->RUNNING:androidx.work.WorkInfo$State
        // field-ref: androidx.work.WorkInfo$State->ENQUEUED:androidx.work.WorkInfo$State
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public static networkTypeToInt(androidx.work.NetworkType):int {
        // registers=4, insnsUnits=68, instructions=38, tries=0
        // const-string: "Could not convert "
        // const-string: " to int"
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.work.impl.model.WorkTypeConverters$1->$SwitchMap$androidx$work$NetworkType:int[]
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.work.NetworkType->TEMPORARILY_UNMETERED:androidx.work.NetworkType
        // invoke: androidx.work.NetworkType.ordinal():int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public static outOfQuotaPolicyToInt(androidx.work.OutOfQuotaPolicy):int {
        // registers=4, insnsUnits=45, instructions=23, tries=0
        // const-string: "Could not convert "
        // const-string: " to int"
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.work.impl.model.WorkTypeConverters$1->$SwitchMap$androidx$work$OutOfQuotaPolicy:int[]
        // invoke: androidx.work.OutOfQuotaPolicy.ordinal():int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public static stateToInt(androidx.work.WorkInfo$State):int {
        // registers=4, insnsUnits=68, instructions=30, tries=0
        // const-string: "Could not convert "
        // const-string: " to int"
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.work.impl.model.WorkTypeConverters$1->$SwitchMap$androidx$work$WorkInfo$State:int[]
        // invoke: androidx.work.WorkInfo$State.ordinal():int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
}
