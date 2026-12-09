#
# Copyright (c) 2017-2025 Tencent. All Rights Reserved.
#
# Licensed under the Apache License, Version 2.0 (the "License");
# you may not use this file except in compliance with the License.
# You may obtain a copy of the License at
#
#    http://www.apache.org/licenses/LICENSE-2.0
#
# Unless required by applicable law or agreed to in writing, software
# distributed under the License is distributed on an "AS IS" BASIS,
# WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
# See the License for the specific language governing permissions and
# limitations under the License.
#

set(thpc_public_header
  include/tencentcloud/thpc/v20230321/ThpcClient.h
  )

set(thpc_public_header_model
  include/tencentcloud/thpc/v20230321/model/InquirePriceModifyWorkspacesChargeTypeRequest.h
  include/tencentcloud/thpc/v20230321/model/LoginSettings.h
  include/tencentcloud/thpc/v20230321/model/EnhancedService.h
  include/tencentcloud/thpc/v20230321/model/RunAutomationServiceEnabled.h
  include/tencentcloud/thpc/v20230321/model/CreateWorkspacesResponse.h
  include/tencentcloud/thpc/v20230321/model/ModifyWorkspacesRenewFlagRequest.h
  include/tencentcloud/thpc/v20230321/model/SpaceVirtualPrivateCloud.h
  include/tencentcloud/thpc/v20230321/model/RunSecurityServiceEnabled.h
  include/tencentcloud/thpc/v20230321/model/SpacePlacement.h
  include/tencentcloud/thpc/v20230321/model/ItemPrice.h
  include/tencentcloud/thpc/v20230321/model/InquirePriceModifyWorkspacesChargeTypeResponse.h
  include/tencentcloud/thpc/v20230321/model/Price.h
  include/tencentcloud/thpc/v20230321/model/CreateWorkspacesRequest.h
  include/tencentcloud/thpc/v20230321/model/ModifyWorkspacesRenewFlagResponse.h
  include/tencentcloud/thpc/v20230321/model/SpaceSystemDisk.h
  include/tencentcloud/thpc/v20230321/model/TagSpecification.h
  include/tencentcloud/thpc/v20230321/model/Placement.h
  include/tencentcloud/thpc/v20230321/model/ModifyWorkspacesAttributeRequest.h
  include/tencentcloud/thpc/v20230321/model/Filter.h
  include/tencentcloud/thpc/v20230321/model/TerminateWorkspacesResponse.h
  include/tencentcloud/thpc/v20230321/model/RunMonitorServiceEnabled.h
  include/tencentcloud/thpc/v20230321/model/ModifyWorkspacesChargeTypeResponse.h
  include/tencentcloud/thpc/v20230321/model/ModifyWorkspacesChargeTypeRequest.h
  include/tencentcloud/thpc/v20230321/model/SpaceInfo.h
  include/tencentcloud/thpc/v20230321/model/TerminateWorkspacesRequest.h
  include/tencentcloud/thpc/v20230321/model/ModifyWorkspacesAttributeResponse.h
  include/tencentcloud/thpc/v20230321/model/SpaceChargePrepaid.h
  include/tencentcloud/thpc/v20230321/model/DescribeWorkspacesResponse.h
  include/tencentcloud/thpc/v20230321/model/Tag.h
  include/tencentcloud/thpc/v20230321/model/SpaceInternetAccessible.h
  include/tencentcloud/thpc/v20230321/model/SpaceDataDisk.h
  include/tencentcloud/thpc/v20230321/model/DescribeWorkspacesRequest.h
  )

set(thpc_src
  src/v20230321/ThpcClient.cpp
  src/v20230321/model/InquirePriceModifyWorkspacesChargeTypeRequest.cpp
  src/v20230321/model/LoginSettings.cpp
  src/v20230321/model/EnhancedService.cpp
  src/v20230321/model/RunAutomationServiceEnabled.cpp
  src/v20230321/model/CreateWorkspacesResponse.cpp
  src/v20230321/model/ModifyWorkspacesRenewFlagRequest.cpp
  src/v20230321/model/SpaceVirtualPrivateCloud.cpp
  src/v20230321/model/RunSecurityServiceEnabled.cpp
  src/v20230321/model/SpacePlacement.cpp
  src/v20230321/model/ItemPrice.cpp
  src/v20230321/model/InquirePriceModifyWorkspacesChargeTypeResponse.cpp
  src/v20230321/model/Price.cpp
  src/v20230321/model/CreateWorkspacesRequest.cpp
  src/v20230321/model/ModifyWorkspacesRenewFlagResponse.cpp
  src/v20230321/model/SpaceSystemDisk.cpp
  src/v20230321/model/TagSpecification.cpp
  src/v20230321/model/Placement.cpp
  src/v20230321/model/ModifyWorkspacesAttributeRequest.cpp
  src/v20230321/model/Filter.cpp
  src/v20230321/model/TerminateWorkspacesResponse.cpp
  src/v20230321/model/RunMonitorServiceEnabled.cpp
  src/v20230321/model/ModifyWorkspacesChargeTypeResponse.cpp
  src/v20230321/model/ModifyWorkspacesChargeTypeRequest.cpp
  src/v20230321/model/SpaceInfo.cpp
  src/v20230321/model/TerminateWorkspacesRequest.cpp
  src/v20230321/model/ModifyWorkspacesAttributeResponse.cpp
  src/v20230321/model/SpaceChargePrepaid.cpp
  src/v20230321/model/DescribeWorkspacesResponse.cpp
  src/v20230321/model/Tag.cpp
  src/v20230321/model/SpaceInternetAccessible.cpp
  src/v20230321/model/SpaceDataDisk.cpp
  src/v20230321/model/DescribeWorkspacesRequest.cpp
  )

set(thpc_include
    include/tencentcloud/thpc
  )

add_library(thpc ${LIB_TYPE}
  ${thpc_public_header}
  ${thpc_public_header_model}
  ${thpc_src})

set_target_properties(thpc
  PROPERTIES
  LINKER_LANGUAGE CXX
  ARCHIVE_OUTPUT_DIRECTORY ${CMAKE_BINARY_DIR}/lib
  LIBRARY_OUTPUT_DIRECTORY ${CMAKE_BINARY_DIR}/lib
  RUNTIME_OUTPUT_DIRECTORY ${CMAKE_BINARY_DIR}/bin
  OUTPUT_NAME ${TARGET_OUTPUT_NAME_PREFIX}thpc
  )

target_include_directories(thpc
  PRIVATE include
    ${CMAKE_SOURCE_DIR}/core/include
  )
target_link_libraries(thpc
  core)

#install(FILES ${thpc_public_header}
#  DESTINATION ${CMAKE_INSTALL_INCLUDEDIR}/tencentcloud/thpc/v20230321)
#install(FILES ${thpc_public_header_model}
#  DESTINATION ${CMAKE_INSTALL_INCLUDEDIR}/tencentcloud/thpc/v20230321/model)
install(DIRECTORY ${thpc_include}
  DESTINATION ${CMAKE_INSTALL_INCLUDEDIR}/tencentcloud)

install(TARGETS thpc
  ARCHIVE DESTINATION ${CMAKE_INSTALL_LIBDIR}
  LIBRARY DESTINATION ${CMAKE_INSTALL_LIBDIR}
  RUNTIME DESTINATION ${CMAKE_INSTALL_BINDIR}
  )
