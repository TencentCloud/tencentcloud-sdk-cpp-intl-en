/*
 * Copyright (c) 2017-2025 Tencent. All Rights Reserved.
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *    http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 */

#include <tencentcloud/makers/v20261113/model/DescribePlatformMiddlewareTokenResponse.h>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Makers::V20261113::Model;
using namespace std;

DescribePlatformMiddlewareTokenResponse::DescribePlatformMiddlewareTokenResponse() :
    m_bucketHasBeenSet(false),
    m_regionHasBeenSet(false),
    m_sourceKeyHasBeenSet(false),
    m_tmpSecretIdHasBeenSet(false),
    m_tmpSecretKeyHasBeenSet(false),
    m_sessionTokenHasBeenSet(false),
    m_expiredTimeHasBeenSet(false),
    m_maxFileSizeBytesHasBeenSet(false)
{
}

CoreInternalOutcome DescribePlatformMiddlewareTokenResponse::Deserialize(const string &payload)
{
    rapidjson::Document d;
    d.Parse(payload.c_str());
    if (d.HasParseError() || !d.IsObject())
    {
        return CoreInternalOutcome(Core::Error("response not json format"));
    }
    if (!d.HasMember("Response") || !d["Response"].IsObject())
    {
        return CoreInternalOutcome(Core::Error("response `Response` is null or not object"));
    }
    rapidjson::Value &rsp = d["Response"];
    if (!rsp.HasMember("RequestId") || !rsp["RequestId"].IsString())
    {
        return CoreInternalOutcome(Core::Error("response `Response.RequestId` is null or not string"));
    }
    string requestId(rsp["RequestId"].GetString());
    SetRequestId(requestId);

    if (rsp.HasMember("Error"))
    {
        if (!rsp["Error"].IsObject() ||
            !rsp["Error"].HasMember("Code") || !rsp["Error"]["Code"].IsString() ||
            !rsp["Error"].HasMember("Message") || !rsp["Error"]["Message"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `Response.Error` format error").SetRequestId(requestId));
        }
        string errorCode(rsp["Error"]["Code"].GetString());
        string errorMsg(rsp["Error"]["Message"].GetString());
        return CoreInternalOutcome(Core::Error(errorCode, errorMsg).SetRequestId(requestId));
    }


    if (rsp.HasMember("Bucket") && !rsp["Bucket"].IsNull())
    {
        if (!rsp["Bucket"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `Bucket` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_bucket = string(rsp["Bucket"].GetString());
        m_bucketHasBeenSet = true;
    }

    if (rsp.HasMember("Region") && !rsp["Region"].IsNull())
    {
        if (!rsp["Region"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `Region` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_region = string(rsp["Region"].GetString());
        m_regionHasBeenSet = true;
    }

    if (rsp.HasMember("SourceKey") && !rsp["SourceKey"].IsNull())
    {
        if (!rsp["SourceKey"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `SourceKey` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_sourceKey = string(rsp["SourceKey"].GetString());
        m_sourceKeyHasBeenSet = true;
    }

    if (rsp.HasMember("TmpSecretId") && !rsp["TmpSecretId"].IsNull())
    {
        if (!rsp["TmpSecretId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `TmpSecretId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_tmpSecretId = string(rsp["TmpSecretId"].GetString());
        m_tmpSecretIdHasBeenSet = true;
    }

    if (rsp.HasMember("TmpSecretKey") && !rsp["TmpSecretKey"].IsNull())
    {
        if (!rsp["TmpSecretKey"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `TmpSecretKey` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_tmpSecretKey = string(rsp["TmpSecretKey"].GetString());
        m_tmpSecretKeyHasBeenSet = true;
    }

    if (rsp.HasMember("SessionToken") && !rsp["SessionToken"].IsNull())
    {
        if (!rsp["SessionToken"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `SessionToken` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_sessionToken = string(rsp["SessionToken"].GetString());
        m_sessionTokenHasBeenSet = true;
    }

    if (rsp.HasMember("ExpiredTime") && !rsp["ExpiredTime"].IsNull())
    {
        if (!rsp["ExpiredTime"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `ExpiredTime` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_expiredTime = rsp["ExpiredTime"].GetUint64();
        m_expiredTimeHasBeenSet = true;
    }

    if (rsp.HasMember("MaxFileSizeBytes") && !rsp["MaxFileSizeBytes"].IsNull())
    {
        if (!rsp["MaxFileSizeBytes"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `MaxFileSizeBytes` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_maxFileSizeBytes = rsp["MaxFileSizeBytes"].GetUint64();
        m_maxFileSizeBytesHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

string DescribePlatformMiddlewareTokenResponse::ToJsonString() const
{
    rapidjson::Document value;
    value.SetObject();
    rapidjson::Document::AllocatorType& allocator = value.GetAllocator();

    if (m_bucketHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Bucket";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_bucket.c_str(), allocator).Move(), allocator);
    }

    if (m_regionHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Region";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_region.c_str(), allocator).Move(), allocator);
    }

    if (m_sourceKeyHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SourceKey";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_sourceKey.c_str(), allocator).Move(), allocator);
    }

    if (m_tmpSecretIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TmpSecretId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_tmpSecretId.c_str(), allocator).Move(), allocator);
    }

    if (m_tmpSecretKeyHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TmpSecretKey";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_tmpSecretKey.c_str(), allocator).Move(), allocator);
    }

    if (m_sessionTokenHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SessionToken";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_sessionToken.c_str(), allocator).Move(), allocator);
    }

    if (m_expiredTimeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ExpiredTime";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_expiredTime, allocator);
    }

    if (m_maxFileSizeBytesHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "MaxFileSizeBytes";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_maxFileSizeBytes, allocator);
    }

    rapidjson::Value iKey(rapidjson::kStringType);
    string key = "RequestId";
    iKey.SetString(key.c_str(), allocator);
    value.AddMember(iKey, rapidjson::Value().SetString(GetRequestId().c_str(), allocator), allocator);

    rapidjson::StringBuffer buffer;
    rapidjson::Writer<rapidjson::StringBuffer> writer(buffer);
    value.Accept(writer);
    return buffer.GetString();
}


string DescribePlatformMiddlewareTokenResponse::GetBucket() const
{
    return m_bucket;
}

bool DescribePlatformMiddlewareTokenResponse::BucketHasBeenSet() const
{
    return m_bucketHasBeenSet;
}

string DescribePlatformMiddlewareTokenResponse::GetRegion() const
{
    return m_region;
}

bool DescribePlatformMiddlewareTokenResponse::RegionHasBeenSet() const
{
    return m_regionHasBeenSet;
}

string DescribePlatformMiddlewareTokenResponse::GetSourceKey() const
{
    return m_sourceKey;
}

bool DescribePlatformMiddlewareTokenResponse::SourceKeyHasBeenSet() const
{
    return m_sourceKeyHasBeenSet;
}

string DescribePlatformMiddlewareTokenResponse::GetTmpSecretId() const
{
    return m_tmpSecretId;
}

bool DescribePlatformMiddlewareTokenResponse::TmpSecretIdHasBeenSet() const
{
    return m_tmpSecretIdHasBeenSet;
}

string DescribePlatformMiddlewareTokenResponse::GetTmpSecretKey() const
{
    return m_tmpSecretKey;
}

bool DescribePlatformMiddlewareTokenResponse::TmpSecretKeyHasBeenSet() const
{
    return m_tmpSecretKeyHasBeenSet;
}

string DescribePlatformMiddlewareTokenResponse::GetSessionToken() const
{
    return m_sessionToken;
}

bool DescribePlatformMiddlewareTokenResponse::SessionTokenHasBeenSet() const
{
    return m_sessionTokenHasBeenSet;
}

uint64_t DescribePlatformMiddlewareTokenResponse::GetExpiredTime() const
{
    return m_expiredTime;
}

bool DescribePlatformMiddlewareTokenResponse::ExpiredTimeHasBeenSet() const
{
    return m_expiredTimeHasBeenSet;
}

uint64_t DescribePlatformMiddlewareTokenResponse::GetMaxFileSizeBytes() const
{
    return m_maxFileSizeBytes;
}

bool DescribePlatformMiddlewareTokenResponse::MaxFileSizeBytesHasBeenSet() const
{
    return m_maxFileSizeBytesHasBeenSet;
}


